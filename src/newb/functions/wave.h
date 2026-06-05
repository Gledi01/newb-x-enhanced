#ifndef WAVE_H
#define WAVE_H

#include "utils.h"
#include "noise.h"

#ifdef NL_LANTERN_WAVE
void lanternWave(
  inout vec3 worldPos, vec3 cPos, vec3 bPos, vec2 bPosC, float texPosY, float rainFactor, vec2 uv1, float windStrength, highp float t
) {
  bool y6875 = bPos.y==0.6875;
  bool y5625 = bPos.y==0.5625;

  bool isLantern = ( (y6875 || y5625) && bPosC.x==0.125 ) || ( (y5625 || bPos.y==0.125) && (bPosC.x==0.1875) );
  bool isChain = bPosC.x==0.0625 && y6875;

  if (y5625 && (texPosY < 0.3 || (texPosY>0.55 && texPosY<0.69))) {
    isLantern = false;
  }

  if (uv1.x > 0.6 && (isChain || isLantern)) {
    float phase = dot(floor(cPos), vec3_splat(0.3927));
    vec2 theta = vec2(t + phase, t*1.4 + phase);
    theta = sin(vec2(theta.x,theta.x+0.7)) + rainFactor*sin(vec2(theta.y,theta.y+0.7));
    theta *= NL_LANTERN_WAVE*windStrength;

    vec2 sinA = sin(theta);
    vec2 cosA = cos(theta);

    vec3 pivotPos = vec3(0.5,1.0,0.5) - bPos;
    worldPos.x += dot(pivotPos.xy, vec2(1.0-cosA.x, -sinA.x));
    worldPos.y += dot(pivotPos, vec3(sinA.x*cosA.y, 1.0-cosA.x*cosA.y, sinA.y));
    worldPos.z += dot(pivotPos, vec3(sinA.x*sinA.y, -cosA.x*sinA.y, 1.0-cosA.y));
  }
}
#endif

#ifdef NL_EXTRA_PLANTS_WAVE
void extraPlantsFlag(inout bool shouldWave, vec2 uv0, bool isTop) {
  int texN = 64*int(uv0.y*32.0) + int(uv0.x*64.0);

  if ((texN==182) || (texN>415 && texN<425)) {
    shouldWave = true;
  } else if ((texN==187) || (texN==1361) || (texN>409 && texN<416) ||
             (texN>959 && texN<964) || (texN>971 && texN<975) || (texN==905) || (texN==1057)) {
    shouldWave = isTop;
  } else if ((texN==524) || (texN==23 || texN==465)) { 
    shouldWave = !isTop;
  }
}
#endif

void nlWave(
  inout vec3 worldPos, inout vec3 light, float rainFactor, vec2 uv1, vec2 lit,
  vec2 uv0, vec3 bPos, vec4 COLOR, vec3 cPos, vec3 tiledCpos, highp float t, sampler2D terrainTex,
  bool isColored, float camDist, bool isTreeLeaves
) {
  if (camDist > NL_WAVE_RANGE) {
    return;
  }

  float waveFade = 2.0*max((camDist/NL_WAVE_RANGE) - 0.5, 0.0);
  waveFade *= waveFade;

  float texPosY = fract(uv0.y*vec2(textureSize(terrainTex, 0)).y/32.0);

  vec2 bPosC = abs(bPos.xz-0.5);

  bool isTop = texPosY < 0.5;
  bool isPlants = COLOR.r/COLOR.g<1.9;
  bool isVines = (bPosC.x==0.453125 && bPos.z==0.0) || (bPosC.y==0.453125 && bPos.x==0.0);
  bool isFarmPlant = (bPos.y==0.9375) && (bPosC.x==0.25 ||  bPosC.y==0.25);
  bool shouldWave = ((isTreeLeaves || isPlants || isVines) && isColored) || (isFarmPlant && isTop);
  bool isRedStone = COLOR.r > 0.25 && COLOR.r > 3.0*COLOR.g  && COLOR.b == 0.0;

  float windStrength = lit.y*(noise1D(t*0.36) + rainFactor*0.4)*(1.0-waveFade);

  light *= isFarmPlant && !isTop ? 0.7 : 1.1;
  if (isColored && !isTreeLeaves && uv0.y>0.375 && uv0.y<0.466 && !isRedStone) {
    light *= mix(isTop ? 1.2 : 1.2 - 1.2*(bPos.y>0.0 ? 1.5-bPos.y : 0.5), 1.0, waveFade);
  }

  #ifdef NL_PLANTS_WAVE
    #ifdef NL_EXTRA_PLANTS_WAVE
      extraPlantsFlag(shouldWave, uv0, isTop);
    #endif

    if (shouldWave) {
      // Enhanced multi-frequency smooth waving for natural, gentle sway (halus & bergoyang goyang)
      float phase = dot(cPos, vec3_splat(PI_QUART)) + fastRand(tiledCpos.xz + tiledCpos.y);
      float wave1 = sin(t * NL_WAVE_SPEED + phase);
      float wave2 = sin(t * NL_WAVE_SPEED * 1.7 + phase * 1.3) * 0.6;
      float wave3 = sin(t * NL_WAVE_SPEED * 0.6 + phase * 0.7) * 0.4;  // slow base sway

      float wave = (wave1 + wave2 + wave3) * 0.33;  // average for smoothness
      wave *= NL_PLANTS_WAVE * windStrength;

      if (isTreeLeaves) wave *= 0.55;
      else if (isVines) wave *= fract(0.01 + tiledCpos.y * 0.5);
      else if (isPlants && isColored && !isTop) wave *= (bPos.y > 0.0 ? bPos.y - 1.0 : 0.0);

      // Apply gentle displacement (smoother than single sine)
      worldPos.x += wave * 0.7;
      worldPos.z += wave * 0.5;
      worldPos.y += wave * wave * 0.3;  // subtle vertical bob
    }
  #endif

  #ifdef NL_LANTERN_WAVE
    lanternWave(worldPos, cPos, bPos, bPosC, texPosY, rainFactor, uv1, windStrength, t);
  #endif
}

#endif

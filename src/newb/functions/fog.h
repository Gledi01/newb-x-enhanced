#ifndef FOG_H
#define FOG_H

float nlRenderFogFade(float relativeDist, vec3 FOG_COLOR, vec2 FOG_CONTROL) {
  #ifdef NL_FOG
    float fade = smoothstep(FOG_CONTROL.x, FOG_CONTROL.y, relativeDist);

    // Clearer air misty effect (less dense than original for better visibility)
    float density = NL_MIST_DENSITY * (18.0 - 17.0 * FOG_COLOR.g);
    fade += (1.0 - fade) * (0.25 - 0.25 * exp(-relativeDist * relativeDist * density));

    return NL_FOG * fade;
  #else
    return 0.0;
  #endif
}

float nlRenderGodRayIntensity(vec3 cPos, vec3 worldPos, float t, vec2 uv1, float relativeDist, vec3 FOG_COLOR) {
  vec3 offset = cPos - 16.0 * fract(worldPos * 0.0625);
  offset = abs(2.0 * fract(offset * 0.0625) - 1.0);
  offset = offset * offset * (3.0 - 2.0 * offset);

  vec3 nrmof = normalize(worldPos);

  float u = nrmof.z / length(nrmof.zy);
  float diff = dot(offset, vec3(0.1, 0.2, 1.0)) + 0.07 * t;
  float mask = nrmof.x * nrmof.x;

  float vol = sin(7.0 * u + 1.5 * diff) * sin(3.0 * u + diff);
  vol *= vol * mask * uv1.y * (1.0 - mask * mask);
  vol *= relativeDist * relativeDist;

  // Stronger but natural dawn/dusk godrays
  vol *= clamp(3.2 * (FOG_COLOR.r - FOG_COLOR.b), 0.0, 1.0);

  vol = smoothstep(0.0, 0.12, vol);
  return vol;
}

#endif

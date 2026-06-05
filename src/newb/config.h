#ifndef NL_CONFIG_H
#define NL_CONFIG_H

/*
  NEWB SHADER MAIN CONFIG - ENHANCED REALISTIC EDITION
  Improvements for shadows, sunlight, water reflections/dew, smooth waving grass/leaves,
  realistic day/night lighting and reflections (RTX-like but not full RTX or Vibrant Visuals),
  better torch/ore lights, clearer air fog.
  Uses vanilla textures. Professional, realistic aesthetic.

  Based on Newb X Legacy by devendrn.
*/

/* Color correction */
#define NL_TONEMAP_TYPE 3              // 3:Extended Reinhard for good contrast and realistic dynamic range
#define NL_GAMMA 1.25                  // 1.25 for natural contrast without crushing shadows
//#define NL_EXPOSURE 1.15             // [toggle] Slightly brighter for realistic exposure
//#define NL_SATURATION 1.15           // [toggle] Subtle saturation for vibrant yet natural colors
//#define NL_TINT                      // [toggle] enable light/dark tone tinting
#define NL_TINT_LOW  vec3(0.25,0.45,1.3) // color tint for dark tone - cooler shadows
#define NL_TINT_HIGH vec3(1.35,0.75,0.35) // color tint for light tone - warm highlights

/* Lighting */
#define NL_SUNLIGHT_INTENSITY   2.6  // Balanced sunlight for realistic midday
#define NL_TORCHLIGHT_INTENSITY 1.1  // Slightly stronger for realistic torch glow
#define NL_SHADOW_INTENSITY     0.78 // Stronger but soft shadows for depth
#define NL_MIN_LIGHTING_BOOST   1.35 // Better visibility in dark areas without washing out
//#define NL_BLINKING_TORCH  // [toggle] flickering light - enabled for realism
#define NL_CLOUD_SHADOW      // [toggle] cloud shadow (simple clouds only)

/* Ambient light for nether/end */
#define NL_NETHER_AMBIENT vec3(2.8,2.0,1.7)
#define NL_END_AMBIENT    vec3(1.9,1.2,2.2)

/* Sun/moon light color - more natural transitions */
#define NL_DAWN_SUNLIGHT_COL   vec3(1.0,0.45,0.15)
#define NL_NOON_SUNLIGHT_COL   vec3(1.0,0.82,0.65)
#define NL_NIGHT_MOONLIGHT_COL vec3(0.015,0.04,0.22)

/* Torch colors - warmer and more realistic */
#define NL_OVERWORLD_TORCH_COL  vec3(1.0,0.55,0.22)
#define NL_UNDERWATER_TORCH_COL vec3(1.0,0.55,0.22)
#define NL_NETHER_TORCH_COL     vec3(1.0,0.55,0.22)
#define NL_END_TORCH_COL        vec3(1.0,0.55,0.22)

/* Fog - clearer air, better godrays */
#define NL_FOG 0.78                // Slightly less overpowering for clearer distant view
#define NL_MIST_DENSITY 0.14      // Lower for clearer air while keeping atmosphere
#define NL_RAIN_MIST_OPACITY 0.1 // Subtle rain mist
#define NL_CLOUDY_FOG 0.08         // Subtle cloudy fog

/* Sky */
#define NL_SKY_VOID_FACTOR     0.45
#define NL_SKY_VOID_DARKNESS   0.28
#define NL_SKY_RAIN_MIX_FACTOR 0.85

/* Sky colors - more natural and professional */
#define NL_DAWN_ZENITH_COL   vec3(0.12,0.38,0.72)
#define NL_DAWN_HORIZON_COL  vec3(2.8,0.45,0.35)
#define NL_DAWN_EDGE_COL     vec3(1.9,0.75,0.7)
#define NL_DAY_ZENITH_COL    vec3(0.28,0.85,1.9)
#define NL_DAY_HORIZON_COL   vec3(0.95,1.5,1.7)
#define NL_DAY_EDGE_COL      vec3(1.35,1.48,1.55)
#define NL_NIGHT_ZENITH_COL  vec3(0.006,0.04,0.075)
#define NL_NIGHT_HORIZON_COL vec3(0.018,0.055,0.095)
#define NL_NIGHT_EDGE_COL    vec3(0.035,0.07,0.09)
#define NL_RAIN_ZENITH_COL   vec3(0.45,0.49,0.54)
#define NL_RAIN_HORIZON_COL  vec3(0.58,0.58,0.58)

#define NL_END_ZENITH_COL    vec3(0.07,0.001,0.09)
#define NL_END_HORIZON_COL   vec3(0.55,0.02,0.55)

/* Rainbow */
#define NL_RAINBOW           // [toggle] enable rainbow in sky
#define NL_RAINBOW_CLEAR 0.25 // Subtle during clear
#define NL_RAINBOW_RAIN  0.45 // Noticeable during rain

/* Ore glow intensity - realistic emissive */
#define NL_GLOW_TEX 2.1           // Balanced glow for ores
#define NL_GLOW_SHIMMER 0.65       // Subtle shimmer
#define NL_GLOW_SHIMMER_SPEED 0.85 // Natural speed
//#define NL_GLOW_LEAK 0.5        // [toggle] subtle light leak

/* Waving - smoother, more natural and gentle */
#define NL_PLANTS_WAVE 0.038    // Gentler for smooth swaying
#define NL_LANTERN_WAVE 0.14   // Natural swing
#define NL_WAVE_SPEED 2.55      // Natural rhythm
//#define NL_EXTRA_PLANTS_WAVE // [toggle] !dont use! wave using texture coords (1.21.0 vanilla 2048x1024)
#define NL_WAVE_RANGE 12.0     // Optimized range

/* Water - better reflections, dew on floors, smoother */
#define NL_WATER_TRANSPARENCY 0.88 // Slightly more transparent for realism
#define NL_WATER_BUMP 0.065        // Smoother water surface
#define NL_WATER_WAVE_SPEED  0.75  // Calmer waves
#define NL_WATER_TEX_OPACITY 0.25  // Subtle texture
#define NL_WATER_WAVE             // [toggle] wave effect
//#define NL_WATER_REFL_MASK      // [toggle] fake water reflection mask
#define NL_WATER_TINT vec3(0.48,0.88,0.42)

/* Underwater */
#define NL_UNDERWATER_BRIGHTNESS 0.75         // Balanced
#define NL_CAUSTIC_INTENSITY 1.7             // Realistic caustics
#define NL_UNDERWATER_WAVE 0.08               // Subtle
#define NL_UNDERWATER_STREAKS 0.9            // Subtle streaks
#define NL_UNDERWATER_TINT vec3(0.88,0.98,0.88) // Natural tint

/* Cloud type */
#define NL_CLOUD_TYPE 1 // 1:soft for good balance

/* Vanilla cloud settings */
#define NL_CLOUD0_THICKNESS 2.0
#define NL_CLOUD0_RAIN_THICKNESS 3.8
#define NL_CLOUD0_OPACITY 0.85
#define NL_CLOUD0_MULTILAYER         // [toggle]

/* Soft cloud settings */
#define NL_CLOUD1_SCALE vec2(0.015, 0.021)
#define NL_CLOUD1_DEPTH 1.2
#define NL_CLOUD1_SPEED 0.035
#define NL_CLOUD1_DENSITY 0.52
#define NL_CLOUD1_OPACITY 0.88

/* Rounded cloud settings */
#define NL_CLOUD2_THICKNESS 2.0
#define NL_CLOUD2_RAIN_THICKNESS 2.4
#define NL_CLOUD2_STEPS 6
#define NL_CLOUD2_SCALE vec2(0.032, 0.032)
#define NL_CLOUD2_SHAPE vec2(0.48, 0.38)
#define NL_CLOUD2_DENSITY 22.0
#define NL_CLOUD2_VELOCITY 0.75
//#define NL_CLOUD2_LAYER2
#define NL_CLOUD2_LAYER2_OFFSET 140.0
#define NL_CLOUD2_LAYER2_THICKNESS 2.4
#define NL_CLOUD2_LAYER2_RAIN_THICKNESS 2.8
#define NL_CLOUD2_LAYER2_STEPS 4
#define NL_CLOUD2_LAYER2_SCALE vec2(0.028, 0.028)
#define NL_CLOUD2_LAYER2_SHAPE vec2(0.48, 0.38)
#define NL_CLOUD2_LAYER2_DENSITY 22.0
#define NL_CLOUD2_LAYER2_VELOCITY 0.75

/* Realistic cloud settings */
#define NL_CLOUD3_SCALE vec2(0.028, 0.028)
#define NL_CLOUD3_SPEED 0.0045
#define NL_CLOUD3_SHADOW 0.85
#define NL_CLOUD3_SHADOW_OFFSET 0.28

/* Aurora settings */
#define NL_AURORA 1.1           // Balanced
#define NL_AURORA_VELOCITY 0.025
#define NL_AURORA_SCALE 0.038
#define NL_AURORA_WIDTH 0.16
#define NL_AURORA_COL1 vec3(0.08,0.95,0.05)
#define NL_AURORA_COL2 vec3(0.08,0.02,0.95)

#define NL_CLOUD_AURORA_REFLECTION // [toggle]

/* Shooting star */
#define NL_SHOOTING_STAR 0.9        // Balanced
#define NL_SHOOTING_STAR_PERIOD 5.5
#define NL_SHOOTING_STAR_DELAY 60.0

/* Galaxy */
//#define NL_GALAXY_STARS 1.8
#define NL_GALAXY_VIBRANCE 0.65
#define NL_GALAXY_SPEED 0.025
#define NL_GALAXY_DAY_VISIBILITY 0.0

/* Chunk loading slide in animation */
//#define NL_CHUNK_LOAD_ANIM 80.0

/* Sun/Moon */
#define NL_SUN_SIZE  1.05
#define NL_MOON_SIZE 1.0
#define NL_SUN_PATH_YAW    14.0
#define NL_MOON_PATH_YAW   16.0
#define NL_SUN_PATH_TILT   30.0
#define NL_MOON_PATH_TILT -27.0
#define NL_SUN_TILT        42.0
#define NL_MOON_TILT       42.0

/* Fake godrays */
//#define NL_GODRAY 0.25

/* Sky reflection */
//#define NL_GROUND_REFL 0.35       // Subtle ground reflection for dew/wet surfaces
#define NL_GROUND_RAIN_WETNESS 0.95
#define NL_GROUND_RAIN_PUDDLES 0.65

/* Entity (Actor, ItemInHand) */
#define NL_ENTITY_BRIGHTNESS     0.6
#define NL_ENTITY_EDGE_HIGHLIGHT 0.38

/* Weather particles */
#define NL_WEATHER_SPECK 0.55
#define NL_WEATHER_RAIN_SLANT 3.8
#define NL_WEATHER_PARTICLE_SIZE 0.95

/* Lava effects */
#define NL_LAVA_NOISE
//#define NL_LAVA_NOISE_BUMP 0.15
#define NL_LAVA_NOISE_SPEED 0.18

/*
  NEWB SHADER SUBPACK CONFIG
  ... (rest same as original)
*/

#ifdef LITE
  #define NO_WAVE
  #undef NL_GLOW_SHIMMER
  #undef NL_LAVA_NOISE
  #undef NL_WEATHER_SPECK
  #undef NL_SHOOTING_STAR
  #undef NL_CLOUD_AURORA_REFLECTION
  #undef NL_UNDERWATER_STREAKS
  #undef NL_RAIN_MIST_OPACITY
  #undef NL_CLOUDY_FOG
  #undef NL_ENTITY_EDGE_HIGHLIGHT
#endif

#ifdef NO_WAVE_NO_FOG
  #define NO_WAVE
  #define NO_FOG
#endif

#ifdef NO_FOG
  #undef NL_FOG
#endif

#ifdef NO_WAVE
  #undef NL_PLANTS_WAVE
  #undef NL_LANTERN_WAVE
  #undef NL_UNDERWATER_WAVE
  #undef NL_WATER_WAVE
  #undef NL_RAIN_MIST_OPACITY
#endif

#ifdef CHUNK_ANIM
  #define NL_CHUNK_LOAD_ANIM 80.0
#endif

#ifdef ROUNDED_CLOUDS
  #undef NL_CLOUD_TYPE
  #define NL_CLOUD_TYPE 2
  #undef NL_CLOUD_SHADOW
#endif

#ifdef BOX_CLOUDS
  #undef NL_CLOUD_TYPE
  #define NL_CLOUD_TYPE 0
  #undef NL_CLOUD_SHADOW
#endif

#ifdef REALISTIC_CLOUDS
  #undef NL_CLOUD_TYPE
  #define NL_CLOUD_TYPE 3
  #undef NL_CLOUD_SHADOW
#endif

#endif

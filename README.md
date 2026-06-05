# Newb X Enhanced - Realistic Professional Edition

**Newb X Enhanced** is an improved version of Newb X Legacy shader for Minecraft Bedrock (RenderDragon). 
It focuses on **realistic and professional** aesthetics using **vanilla textures only** — approaching RTX-like quality without being full ray tracing or Vibrant Visuals style.

## Features & Improvements

### Lighting & Shadows
- Softer, more natural dynamic shadows (smoothstep penumbra)
- Improved sunlight directional lighting and color transitions (pagi, siang, sore, malam)
- Better torch and ore emissive lights

### Water & Reflections
- Smoother water surface with multi-octave normals
- Enhanced reflections and Fresnel
- Better dew / wet surface reflections on floor blocks when raining

### Waving Effects
- Much smoother and more organic waving for leaves, grass, and plants (multi-frequency sine)
- Natural gentle sway ("halus dan bergoyang goyang")

### Fog
- Clearer air with better atmospheric depth
- Improved godrays at dawn/dusk

### Overall Aesthetic
- Realistic day/night cycle
- Professional color grading (not over-saturated)
- RTX-like light reflections using vanilla textures

## Project Structure

```
newb-x-enhanced/
├── assets/               # Fog settings, biomes, vanilla textures
├── include/              # Minecraft headers
├── src/
│   ├── materials/        # Build configuration
│   └── newb/             # Core shader logic (config + functions)
├── .github/workflows/    # Automated build
└── pack_config.toml      # Pack metadata & subpacks
```

## GitHub Issues (Task Tracking)

All enhancements are tracked as separate issues:

- [#3 Better Dynamic Shadows & Sunlight Lighting](https://github.com/Gledi01/newb-x-enhanced/issues/3)
- [#4 Improved Water, Reflections & Dew on Floor Blocks](https://github.com/Gledi01/newb-x-enhanced/issues/4)
- [#5 Smoother Natural Waving for Leaves, Grass & Plants](https://github.com/Gledi01/newb-x-enhanced/issues/5)
- [#6 Realistic Day/Night Cycle & RTX-like Reflections](https://github.com/Gledi01/newb-x-enhanced/issues/6)
- [#2 Enhanced Realistic Newb X Shader Improvements](https://github.com/Gledi01/newb-x-enhanced/issues/2)

## How to Build

```bash
git clone https://github.com/Gledi01/newb-x-enhanced.git
cd newb-x-enhanced
git checkout feature/enhanced-realistic-lighting-water-fog

./build.sh setup
./build.sh pack -p merged -v 1
```

## Credits

Based on [Newb X Legacy](https://github.com/devendrn/newb-x-mcbe) by devendrn.
Enhanced for more realistic and professional look.

## License
MIT for source. See original project for compiled pack restrictions.

# fgv

Fast Genome Viewer (in development)

## Layout
- `lib/graphic/`: reusable SDL/OpenGL/FTGL graphics classes
- `lib/script/`: reusable Lua/tolua++ scripting and binding code
- `app/`: demo applications containing `main()` entry points

## Build
Build `fgv` as its own project root:

```bash
cmake -B build
cmake --build build
```

## Options
- `FGV_BUILD_GRAPHICS`: build graphics library
- `FGV_BUILD_SCRIPTING`: build scripting library
- `FGV_BUILD_APPS`: build demo applications

## Targets
- `fgv_graphics`
- `fgv_script`
- `fgv_graphics_demo`
- `fgv_lua_demo`

## Dependencies
### graphics
- OpenGL
- SDL2
- FTGL
- Freetype

### scripting
- Lua 5.1
- tolua++
- Boost thread


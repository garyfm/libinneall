# LibInneall

A toy project to learn graphic programing

## Build

Generate the build files:
```bash
meson setup build
```

Compile:
```bash
meson compile -C build
```

Run:
```bash
./build/demo/game resources
```

Test:

```bash
meson test -C build -v
```

## TODO

Up next:
- Instancing
- Render text


- Add RHI
- Rework to use a single vertex buffer

Stage 1 - Draw scene
- [x] Setup shader compilation
- [x] Shader uniforms 
- [x] Render triangle
- [x] DSA vertex array/buffer
- [x] Element buffer
- [x] Renderer class
- [x] Math
- [x] Camera
- [x] Load images
- [x] Textures

Stage 2 - 3D mesh loader
- [x] OBJ format
- [x] Load mesh
- [x] Handle duplicated vertices 
- [x] Load materials

Stage 3 - Lighting
- [x] Basic Phong Lighting
- [x] Basic Materials
- [x] Light casters

Stage 4 - Advanced OpenGL
- [x] GLSL Interface blocks
- [x] GLSL UBO's
- [x] CubeMaps

Implement when needed:
- [x] Normal Maps
- [ ] Instancing
- [ ] Anti-Aliasing

Misc:
- [x] Error handing
- [x] Logging
- [x] Unique Resource
- [x] Setup testing
- [x] Debug meshs
- [x] Static String
- [x] Use static constructors
- [x] Add platform layer (Remove GLFW)
- [ ] Setup Address sanitizer

Removing STL:
- [x] std integral types
- [x] std::byte
- [x] std::array
- [x] std::span
- [x] std::string
- [x] std::string_view
- [x] std::optional
- [x] remove execptions
- [x] std::expected
- [x] std::print
- [x] std::vector
- [x] file handling
- [x] std::unqiue_ptr
- [x] hashmap
- [ ] Dynamic string

Platform layer:
- [x] Create Window
- [x] Basic keyboard input
- [x] Basic mouse input
- [x] Handle close
- [x] Time
- [x] Remove GLAD
- [x] Memory



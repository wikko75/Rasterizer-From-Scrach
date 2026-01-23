# Rasterizer-From-Scratch

This project is my implementation of a software rasterizer based on [TinyRenderer](https://haqr.eu/tinyrenderer/) by [*Dmitry V. Sokolov*](https://github.com/ssloy).

## Stack
- Modern C++
- Visual Studio
- Cross platform CMake

## Building and Runnning

### `Visual Studio`
1. Open `RasterizerFromScratch.vcxproj` in Visual Studio
2. Build the solution (__Ctrl+Shift+B__)
3. Run the executable

### `CMake`

1. Generate build files:
```
	cmake -S . -B build -G Ninja -B CMAKE_BUILD_TYPE=Release
```

2. Build the project:
```
	cmake --build build
```

3. Run the executable:

```
	./build/RasterizerFromScratch<.exe>
```

# macOS

Instructions for building this project on Macs with Apple silicon. Intel Macs are not tested.

Install the Xcode Command Line Tools and [Homebrew](https://brew.sh), then run the following commands.

```bash
# Install build and runtime dependencies
# ffmpeg-full is needed because the regular ffmpeg formula does not include libplacebo
xcode-select --install
brew install cmake ninja pkgconf ffmpeg-full vulkan-headers vulkan-loader molten-vk glslang libomp boost

# Clone the repository
git clone --recurse-submodules https://github.com/k4yt3x/video2x.git
cd video2x

# Build the project
export PKG_CONFIG_PATH="$(brew --prefix ffmpeg-full)/lib/pkgconfig"
cmake -G Ninja -S . -B build \
    -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_PREFIX_PATH="$(brew --prefix);$(brew --prefix libomp)" \
    -DVIDEO2X_USE_EXTERNAL_NCNN=OFF \
    -DVIDEO2X_USE_EXTERNAL_SPDLOG=OFF \
    -DCMAKE_INSTALL_PREFIX=build/video2x-install
cmake --build build --target install

# Check that the GPU is detected
build/video2x-install/bin/video2x --list-devices
```

The built binaries will be located in the `build/video2x-install` directory. They use the libraries installed by Homebrew, so keep these packages installed.

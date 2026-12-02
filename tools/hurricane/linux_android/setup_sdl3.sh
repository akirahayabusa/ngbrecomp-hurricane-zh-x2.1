#!/usr/bin/env bash
# SDL3 and sdl2-compat into /usr/local of the VM, as upstream's packaging/appimage/Dockerfile (run with sudo).
set -euxo pipefail
export PATH=/usr/local/bin:$PATH
SDL3_VERSION=3.4.20
SDL2_COMPAT_VERSION=2.32.74
W=$(mktemp -d)
wget -qO "$W/sdl3.tar.gz" https://github.com/libsdl-org/SDL/releases/download/release-${SDL3_VERSION}/SDL3-${SDL3_VERSION}.tar.gz
wget -qO "$W/sdl2c.tar.gz" https://github.com/libsdl-org/sdl2-compat/releases/download/release-${SDL2_COMPAT_VERSION}/sdl2-compat-${SDL2_COMPAT_VERSION}.tar.gz
sha256sum "$W"/*.tar.gz
tar -xzf "$W/sdl3.tar.gz" -C "$W"
tar -xzf "$W/sdl2c.tar.gz" -C "$W"
cmake -S "$W/SDL3-${SDL3_VERSION}" -B "$W/sdl3-build" -G Ninja      -DCMAKE_BUILD_TYPE=Release -DCMAKE_C_COMPILER=clang -DCMAKE_INSTALL_PREFIX=/usr/local      -DSDL_STATIC=OFF -DSDL_SHARED=ON -DSDL_TESTS=OFF -DSDL_TEST_LIBRARY=OFF -DSDL_EXAMPLES=OFF
cmake --build "$W/sdl3-build"
cmake --install "$W/sdl3-build"
cmake -S "$W/sdl2-compat-${SDL2_COMPAT_VERSION}" -B "$W/sdl2c-build" -G Ninja      -DCMAKE_BUILD_TYPE=Release -DCMAKE_C_COMPILER=clang -DCMAKE_INSTALL_PREFIX=/usr/local      -DCMAKE_PREFIX_PATH=/usr/local -DSDL2COMPAT_TESTS=OFF
cmake --build "$W/sdl2c-build"
cmake --install "$W/sdl2c-build"
ldconfig
ls -la /usr/local/lib/libSDL*
echo SDL3-DONE

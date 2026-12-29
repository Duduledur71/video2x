#pragma once

// Function multiversioning needs an x86-64 target and ifunc support, which only ELF platforms have.
// Other targets, such as macOS, compile a single version of the function.
#if defined(__x86_64__) && defined(__ELF__)
#define LIBVIDEO2X_TARGET_CLONES \
    [[gnu::target_clones("arch=x86-64-v4", "arch=x86-64-v3", "default")]]
#else
#define LIBVIDEO2X_TARGET_CLONES
#endif

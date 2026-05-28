#include "Tools/HexToRGB/hex-rgb.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        printf("Usage: tools [command] [args]\n");
        return 1;
    }

    if (strcmp(argv[1], "--version") == 0 || strcmp(argv[1], "-v") == 0) {
        printf("Panda Tools Suite\nVersion 0.1.0\n");
        return 0;
    }

    if (strcmp(argv[1], "hex") == 0) {
        RGBColor result = convert_hex(argv[2]);
        printf("%d, %d, %d\n", result.r, result.g, result.b);
        return 0;
    }

    // Invalid argument passed that did not trigger anything
    printf("Error: Invalid argument passed!\n");
    return 0;
}
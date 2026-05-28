#include "hex-rgb.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Preset possible hex digits
const char hexDigits[] = "0123456789ABCDEF";

// Define function
int convert_pair(const char pair[3]) {
    // Seperate characters
    char char1 = pair[0];
    char char2 = pair[1];

    // Using strchr, find the pointer to each character in the possible digits
    char* ptr1 = strchr(hexDigits, char1);
    char* ptr2 = strchr(hexDigits, char2);

    // Ensure actual hex pairs are passed
    if (ptr1 == NULL || ptr2 == NULL)
    {
        printf("Error: Invalid hex character detected!\n");
        return 2;
    }

    // Subtract pointers to get the positions
    int pos1 = ptr1 - hexDigits;
    int pos2 = ptr2 - hexDigits;

    // return (pos1 * 16) + pos2

    // Return the decimal value, see above
    return (pos1 << 4) | pos2;
}

RGBColor convert_hex(char* hex) {
    // Ensure something is passed
    if (hex == NULL) {
        printf("Usage: PanTools hex [hexCode]\n");
        exit(2);
    }

    char* ptr = hex;

    // If hashtag is passed, remove it
    if (hex[0] == '#') {
        ptr = &hex[1];
    }

    // Loop through all the characters and make them uppercase
    for (int i = 0; i < strlen(ptr); i += 1) {
        ptr[i] = toupper(ptr[i]);
    }

    ptr[6] = '\0';

    RGBColor color;
    color.r = convert_pair((char[]) { ptr[0], ptr[1], '\0' });
    color.g = convert_pair((char[]) { ptr[2], ptr[3], '\0' });
    color.b = convert_pair((char[]) { ptr[4], ptr[5], '\0' });
    return color;
}
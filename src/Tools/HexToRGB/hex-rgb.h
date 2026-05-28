#ifndef HEX_RGB_H
#define HEX_RGB_H

typedef struct {
    int r, g, b;
} RGBColor;

RGBColor convert_hex(char *hex);

#endif
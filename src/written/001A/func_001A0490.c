#include "common.h"

s32 func_001A0490(s32 format, s32 width, s32 height) {
    switch (format) {
    case 0:
    case 48:
        width = (width + 63) / 64;
        height = (height + 31) / 32;
        return width * height;
    case 2:
    case 10:
        width = (width + 63) / 64;
        height = (height + 63) / 64;
        return width * height;
    }
    return 0;
}

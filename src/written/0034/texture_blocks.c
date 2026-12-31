#include "common.h"

u32 texture_blocks(u32 format, u32 width, u32 height) {
    u32 x, y, size;

    if (width < 8) width = 8;
    if (height < 8) height = 8;
    switch (format) {
    case 0:
    case 1:
        return (width * height) >> 6;
    case 2:
        return (width * height) >> 7;
    case 19:
        x = width & 127;
        y = height & 63;
        if (!x && !y) return (width * height) >> 8;
        width = (width + 127) & ~127;
        height = (height + 63) & ~63;
        size = ((width * height) >> 8) - 32;
        switch (x) {
        case 8:
        case 16: size += 1; break;
        case 32: size += 2; break;
        case 64: size += 6; break;
        case 0: size += 22; break;
        }
        switch (y) {
        case 32: size += 2; break;
        case 0: size += 10; break;
        }
        return size;
    case 20:
        x = width & 127;
        y = height & 127;
        if (!x && !y) return (width * height) >> 9;
        width = (width + 127) & ~127;
        height = (height + 127) & ~127;
        size = ((width * height) >> 9) - 32;
        switch (x) {
        case 8:
        case 16:
        case 32: size += 1; break;
        case 64: size += 3; break;
        case 0: size += 11; break;
        }
        switch (y) {
        case 32: size += 2; break;
        case 64: size += 6; break;
        case 0: size += 22; break;
        }
        return size;
    }
    return 0;
}

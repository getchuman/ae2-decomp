#include "common.h"

s32 func_001A3D68(s32 arg0) {
    switch (arg0) {
    case 0x140:
        return 9;
    case 0x142:
        return 0xA;
    case 0x143:
        return 0xC;
    case 0x144:
        return 0xD;
    case 0x141:
    case 0x145:
        return 0xB;
    case 0x146:
        return 0xE;
    default:
        return -1;
    }
}

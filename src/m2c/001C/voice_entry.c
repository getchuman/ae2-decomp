#include "common.h"

extern s32 D_0054DB2C[];

s32 voice_entry(s32 arg0) {
    return D_0054DB2C[0] + (arg0 << 5);
}

#ifndef AE2_MODEL_PARTS_H
#define AE2_MODEL_PARTS_H

#include "mmi.h"

typedef struct {
    s128 name;
    u8 data[0x70];
} Part;

typedef struct {
    u8 pad[0x14];
    s32 kind;
    u8 pad18[8];
    s32 count;
    Part *parts;
    s32 otherCount;
    Part *others;
    u8 pad30[16];
    s128 min, max;
    u8 pad60[0xBA0];
} Model;

extern Model *D_0053672C;

#endif

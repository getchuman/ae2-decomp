#ifndef ITEM_ANIM_H
#define ITEM_ANIM_H
#include "vu0.h"

typedef struct {
    s32 id;
    s32 value;
    u8 gap[0x18];
} Record;

typedef struct {
    u8 pad[0x18];
    s32 state;
    u8 pad1C[0x10];
    struct { u8 pad[32]; Record entry[0]; } *records;
    u8 data[0xC0];
} Item;

typedef struct {
    u8 pad[0x18];
    s32 item;
    u8 pad1C[0x24];
    s32 index;
    u8 pad44[8];
    f32 time;
    s128 matrix[4];
} Instance;

typedef struct {
    s128 matrix[4];
    s32 id;
    s32 unk44;
    f32 time;
    s32 flags;
    u8 pad50[0xF0];
} Work;

extern Item D_00601470[];
void func_00342D70(Work *);
#endif

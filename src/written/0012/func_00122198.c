#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
typedef struct { s32 w[8]; } Words8;
s32 func_001FE5C0(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_002020C8(s32, s128, f32);
s128 func_00207D60(s32);

s32 func_00122198(s32 arg0) {
    void *sp;
    Words8 snapshot;
    s32 minimum;
    s32 state;
    s32 owner;
    s32 config;
    s32 count;
    s32 test;
    void *points;
    void *cursor;
    s32 source;
    s32 object;

    owner = func_001FEE50(arg0);
    state = func_001FEE58(arg0);
    config = func_001FE5C0(owner);
    source = func_001FEE58(arg0);
    snapshot = *(Words8 *)(source);
    object = snapshot.w[4];
    sp = &snapshot;
    if (object != 0) {
        test = func_002020C8(object, func_00207D60(func_001FE678(owner)), 3.0f);
    } else {
        test = 0;
    }
    if (test != 0) {
        func_001FE640(owner, M2C_FIELD(sp, s32 *, 0x10), 0);
        return 2;
    }
    M2C_FIELD(state, s128 *, 0) = (s128) M2C_FIELD(sp, s128 *, 0);
    M2C_FIELD(state, s32 *, 0x10) = (s32) M2C_FIELD(sp, s32 *, 0x10);
    count = 0;
    M2C_FIELD(state, s128 *, 0x20) = (s128) M2C_FIELD(config, s128 *, 0x170);
    points = (void *)(state + 0x20);
    M2C_FIELD(state, s128 *, 0x30) = (s128) M2C_FIELD(config, s128 *, 0x180);
    M2C_FIELD(state, s128 *, 0x40) = (s128) M2C_FIELD(config, s128 *, 0x190);
    M2C_FIELD(state, s128 *, 0x50) = (s128) M2C_FIELD(config, s128 *, 0x1A0);
    if (vec_is_nonzero(M2C_FIELD(points, s128 *, 0))) {
        cursor = points;
        do {
            count++;
            cursor += 16;
        } while (count < 4 && vec_is_nonzero(M2C_FIELD(cursor, s128 *, 0)));
    }
    M2C_FIELD(state, s32 *, 0x60) = count;
    minimum = M2C_FIELD(config, s32 *, 0x164);
    M2C_FIELD(state, s32 *, 0x64) = (s32) (minimum + random_below(M2C_FIELD(config, s32 *, 0x168) - minimum));
    return 1;
}

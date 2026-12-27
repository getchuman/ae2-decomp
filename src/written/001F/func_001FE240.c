#include "common.h"
#include "mmi.h"

void *func_001DA910(void *, s32);
s128 func_001DA880(void *);
s32 func_001C65E8(s128);
void func_001FDE80(void *, void *, s32);
void func_001FD6A8(void *, void *);
void func_001FD788(void *, void *);
s32 func_001FD7A0(void *, void *);
void func_001FD840(void *, void *);
void func_001FDB50(void *, void *);
void func_001FDC50(void *, void *);
s32 func_001FDC68(void *, void *);
s32 func_001FDDE0(void *, void *);
s32 func_001FDE18(void *, void *);
void func_001FDEB0(void *, void *);
s32 func_001FE088(void *, void *);
void func_001FE140(void *, void *);
void func_001FE210(void *, void *);

s128 func_001FE240(void *obj, s32 mode) {
    void *state = func_001DA910(obj, 0x18);
    s32 result = 0;

    if (mode < 55) {
        switch (mode) {
        case 1:
            if (func_001C65E8(func_001DA880(obj))) {
                result = 1;
                break;
            }
            func_001FD6A8(obj, state);
            break;
        case 2:
            func_001FD788(obj, state);
            break;
        case 5:
            result = func_001FD7A0(obj, state);
            break;
        case 7:
            func_001FD840(obj, state);
            break;
        case 6:
            func_001FDB50(obj, state);
            break;
        case 4:
            func_001FDC50(obj, state);
            break;
        case 8:
            result = func_001FDC68(obj, state);
            break;
        case 18:
            result = func_001FDDE0(obj, state);
            break;
        case 10:
            result = func_001FDE18(obj, state);
            break;
        case 9:
            func_001FDEB0(obj, state);
            break;
        case 14:
            result = func_001FE088(obj, state);
            break;
        case 19:
            func_001FE140(obj, state);
            break;
        case 20:
            func_001FE210(obj, state);
            break;
        }
    } else {
        func_001FDE80(obj, state, mode);
    }
    return vec_with_word_x(0, result);
}

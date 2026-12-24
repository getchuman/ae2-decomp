#include "common.h"
#include "m2c_macros.h"

s32 func_001C8D40(s32);
s32 func_001C8DF8(s32);
void func_003665C8(s32);
extern M2C_UNK D_003DD2A0[];

#include "vu0.h"

extern s8 D_00601470[];
extern s32 D_0053675C;
void func_00365B88(s32, s32);
void func_0035A068(s32, s32, f32);
f32 func_00342BD0(void);
void func_00365780(s32);

void func_0035E338(s32 arg0) {
    func_001C8D40(0x10001);
    switch (arg0) {
    case 1:
        if (func_001C8DF8(0x110001) != 0) {
            func_003665C8((s32) (void *)D_003DD2A0);
            return;
        }
        return;
    case 2:
        if (func_001C8DF8(0x110004) != 0) {
            func_003665C8((s32) (void *)D_003DD2A0);
            return;
        }
        break;
    }
}

void func_0035E528(s32 arg0) {
    s32 e;
    s32 kind;

    e = (s32) D_00601470 + M2C_FIELD(arg0, s32 *, 0x18) * 0xF0;
    kind = M2C_FIELD(e, s32 *, 0x18);
    if (D_0053675C != kind) {
        func_0035E338(kind);
        D_0053675C = kind;
    }
    switch (kind) {
    case 1:
        mat_copy((void *) (e + 0x40), (void *) (arg0 + 0x50));
        if (M2C_FIELD(e, s32 *, 0x2C) != 0) {
            func_00365B88(e + 0x30, M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x40) * 0x20 + M2C_FIELD(e, s32 *, 0x2C), s32 *, 0x20));
        } else {
            func_00365780(e + 0x30);
        }
        break;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x10) & 8) {
            func_0035A068(e + 0x30, arg0 + 0x50, func_00342BD0());
        } else {
            func_0035A068(e + 0x30, arg0 + 0x50, 0.0f);
        }
        break;
    }
}

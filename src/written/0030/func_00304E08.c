#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
s128 func_001A41B0(s32);
s32 func_001B7A08(s32, s32, s32);
void func_001C9178(s32, f32);
s32 func_001DA600(s32);
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
void func_001DAC18(s32);
void func_001DAC60(s32);
s32 func_00281290(s128, s128);
void func_00345B88(s32, s32);
void func_00345CA0(s32);
void func_00345D00(s32);
s32 func_00394048(s32, s32, ...);

extern M2C_UNK D_004D76D0[];
extern M2C_UNK D_00522FD0[];
extern M2C_UNK D_00535B58[];

/* Matching device: a union member overlaps every type, so its load stays behind the stores of the matrix. */
typedef union {
    f32 f;
    s32 w;
} Word;

typedef struct {
    u8 pad[0x3dc];
    int id[10];
    int state[10];
    Word angle;
    int object[10];
} Object;

void func_00304E08(Object *arg0) {
    u8 sp[0x20] __attribute__((aligned(16)));
    s128 pos;
    s32 handle;
    s32 token;
    s32 index;
    u32 state;

    index = 0;
    arg0->angle.f += 0.2f;
    do {
        state = arg0->state[index];
        switch (state) {
        case 1:
            mat_copy((void *)0x70003210, (u8 *)arg0 + 0x130);
            pos = mat_apply((void *)0x70003210, M2C_FIELD(((void *)D_004D76D0 + (index * 0x10)), s128 *, 0));
            func_00281290(M2C_FIELD((void *)D_00522FD0, s128 *, 0), pos);
            arg0->state[index] = 2;
            func_001B7A08(0x13, 0x1000, 0x1000);
            break;
        case 2:
            func_00345D00(arg0->id[index]);
            if (arg0->object[index] == 0) {
                func_00394048((s32) sp, (s32) (void *)D_00535B58, index + 1);
                token = func_001DA650(func_001A41B0((s32) sp));
                func_001DA600(token);
                arg0->object[index] = func_001DA6F8(token);
            }
            arg0->state[index] = 3;
            /* fall through */
        case 3:
            mat_copy((void *)0x70003210, (u8 *)arg0 + 0x130);
            pos = mat_apply((void *)0x70003210, M2C_FIELD(((void *)D_004D76D0 + (index * 0x10)), s128 *, 0));
            M2C_FIELD(sp, s128 *, 0x10) = pos;
            mat_translation((void *)0x70003210, (sp + 0x10));
            func_001C9178(0x70003250, arg0->angle.f);
            mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
            func_00345B88(arg0->id[index], 0x70003210);
            break;
        case 4:
            func_00345CA0(arg0->id[index]);
            handle = arg0->object[index];
            if (handle != 0) {
                func_001DAC60(handle);
                func_001DAC18(arg0->object[index]);
                arg0->object[index] = 0;
            }
            arg0->state[index] = 0;
            break;
        case 0:
            break;
        }
        index++;
    } while (index < 0xA);
}

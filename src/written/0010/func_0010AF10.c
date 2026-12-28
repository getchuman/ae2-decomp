#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
void func_0019F300(s32, s128, s128);
s32 func_001DA648(void) __attribute__((pure));
s32 func_0019F340(void);
void func_00207D68(s32, s128);
s128 func_0019F128(s128);
void func_00207D88(s32, s128);
s128 func_001C9500(s128);
void func_001FE640(s32, s32, s32);
void func_0019F408(void);
extern s128 D_004E5F40;
extern s128 D_004E5F50;
extern s128 D_004E5F60;
extern s128 D_004E5F70;
extern s128 D_004E5F80;
extern s128 D_004E5F90;
extern s128 D_004E5FA0;
extern s128 D_004E5FB0;

typedef struct { s32 name[4]; s32 a[4]; s32 b[4]; } Params;

s32 func_0010AF10(s32 arg0) {
    s32 self, work, body, i;
    union { Params words; s128 vectors[3]; } block;
    s128 *p;
    self = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    body = func_001FE678(self);
    block.words = *(Params *) func_001FEE58(arg0);
    p = block.vectors;
    func_0019F300(func_001DA648(), D_004E5F40, block.vectors[0]);
    func_0019F340();
    func_00207D68(body, func_0019F128(D_004E5F50));
    func_00207D88(body, func_001C9500(func_0019F128(D_004E5F60)));
    M2C_FIELD(work, s128 *, 0x20) = func_0019F128(D_004E5F70);
    M2C_FIELD(work, s128 *, 0x30) = func_0019F128(D_004E5F80);
    M2C_FIELD(work, s128 *, 0x40) = func_0019F128(D_004E5F90);
    M2C_FIELD(work, s128 *, 0x50) = func_0019F128(D_004E5FA0);
    {
        s128 *entry = (s128 *)(work + 0x20);
        for (i = 0; i < 4; i++, entry++) {
            if (!vec_is_nonzero(*entry)) break;
        }
    }
    M2C_FIELD(work, s32 *, 0x60) = i;
    M2C_FIELD(work, s32 *, 0x64) = 0;
    M2C_FIELD(work, s32 *, 0x6C) = low_word(func_0019F128(D_004E5FB0));
    func_001FE640(self, 0, 0);
    M2C_FIELD(work, s128 *, 0) = p[1];
    M2C_FIELD(work, s32 *, 0x70) = 0;
    M2C_FIELD(work, s32 *, 0x68) = 0;
    M2C_FIELD(work, s128 *, 0x10) = p[2];
    func_0019F408();
    return 1;
}

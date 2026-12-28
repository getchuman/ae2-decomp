#include "script_stack.h"

extern s32 func_002711F0(void);
extern s32 func_002711C0(void);
extern void func_00248AC0(void *, s128);
extern void func_00249078(void *, s32);
extern void func_0024B318(void *, s128, s128);
extern void func_002C3DF8(void);
extern void func_001DAE30(s32, s128);

extern s128 D_004FA4C0[], D_004FA4D0[], D_004FA4E0[], D_004FA4F0[];
extern s16 D_005346F8;
extern s32 D_00536394;
extern u8 D_0053C140[];

void func_0019E590(void) {
    s32 status;
    s128 *message;
    /* Preserve the parameter pointer in v0. */
    register s128 *value __asm__("$2");
    if (func_002711F0() == 0) {
        status = func_002711C0();
        if (status == 0) {
            D_003B20A0.unk64 |= 1;
            func_00248AC0(D_0053C140, D_004FA4C0[0]);
            func_00249078(D_0053C140, 1);
            func_0024B318(D_0053C140, D_004FA4D0[0], vec_words(0x988, status, status, status));
            message = D_004FA4E0;
            value = D_004FA4F0;
            func_0024B318(D_0053C140, *message, *value);
            func_002C3DF8();
            func_001DAE30(0x15, 0);
            D_005346F8 = 1;
            D_00536394 = 0;
        }
    }
}

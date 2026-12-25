#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_001B79C0(s32);
void func_001B86E8(s32, s32, s32);
void func_001C9D38(s32, s32, s128);
void func_001DAE30(s32, s128);
s32 func_002491A0(s32 *);
void func_002C40C0(s32);
extern s32 D_00536394, D_0053C140[];
extern u16 D_005346F8;

void func_0019E678(void) {
    s32 over, state;

    if (D_00536394 > 0) {
        if (--D_00536394 <= 0) {
            D_003B20A0.unk64 &= ~1;
            func_002C40C0(1);
            return;
        }
    } else if (D_005346F8 != 0) {
        over = 0;
        state = func_002491A0(D_0053C140);
        if (state == 1) {
            over = 1;
            func_001C9D38(9, 0x78, vec_words(0, 2, 0, 0));
            func_001B86E8(1, 0, 0x78);
            func_001B79C0(2);
            func_001B79C0(0x39);
            D_00536394 = 0x78;
        } else if (state == 2) {
            over = 1;
            D_003B20A0.unk64 &= ~1;
        }
        if (over != 0) {
            D_005346F8 = 0;
            func_001DAE30(0x16, 0);
        }
    }
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fhu(p, o) (*(u16 *) ((p) + (o)))
void func_00189BE8(s128 *, s32);
void func_0018A4D0(s32);
void func_0018A4E0(s32);
void func_0018A628(s32);
void func_0018A790(s32);
void func_0018ABD8(s32, s128 *);
s32 func_002711C0(void);
s32 func_002A32A8(void);
extern s32 D_005344F0;
extern s8 D_005344F4;

void func_0018B318(void) {
    s32 item, i;
    s128 buffer[5];
    s128 *m = buffer;

    if (D_005344F4 == 0) {
        item = D_005344F0;
        for (i = 0; i < 0x2C0; i++) {
            if (M2C_FIELD(item, s32 *, 0) != 0 && M2C_FIELD(item, s32 *, 4) != 0) {
                switch (M2C_FIELD(item, s16 *, 0xE)) {
                case 0:
                    func_0018ABD8(item, m);
                    func_00189BE8(m, Fhu(item, 8));
                    break;
                case 2:
                    func_0018A4E0(item);
                    func_0018A790(item);
                    if (func_002A32A8() == 0 || func_002711C0() == 0) {
                        func_0018A628(item);
                    }
                    break;
                }
            }
            item += 0x90;
        }
    }
    item = D_005344F0;
    for (i = 0; i < 0x2C0; i++) {
        if (M2C_FIELD(item, s32 *, 0) != 0 && M2C_FIELD(item, s32 *, 4) != 0 && M2C_FIELD(item, s32 *, 4) >= 0) {
            if (--M2C_FIELD(item, s32 *, 4) <= 0) {
                func_0018A4D0(item);
            }
        }
        item += 0x90;
    }
}

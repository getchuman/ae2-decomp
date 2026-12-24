#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001DB170(void);
s32 func_0019F030(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
s128 func_0019F128(s128);
void func_001DB7B0(s32);
void func_001B2608(s32, s128, s32);
void func_0019F408(void);
void func_0019F088(s32);
extern s128 D_00510BA0;
extern s128 D_00510BB0;
extern s128 D_00510BC0;
extern s128 D_00510BD0;
extern s128 D_00510BE0;
extern s128 D_00510BF0;
extern s32 D_00536550;
extern s32 D_00536554;
extern s32 D_00536558;

void func_001DBCA8(s32 arg0) {
    s32 h;
    s32 *o;
    func_001DB170();
    if (arg0 == 0) return;
    h = func_0019F030(arg0);
    func_0019F300(h, 0, 0);
    while (func_0019F340() == 0) {
        o = (s32 *) D_00536550;
        D_00536550 = *o;
        *o = D_00536554;
        D_00536554 = (s32) o;
        M2C_FIELD(o, s32 *, 0x2C) = 0;
        M2C_FIELD(o, s128 *, 0x10) = func_0019F128(D_00510BA0);
        M2C_FIELD(o, s32 *, 0x20) = low_word(func_0019F128(D_00510BB0));
        M2C_FIELD(o, s32 *, 0x24) = low_word(func_0019F128(D_00510BC0));
        M2C_FIELD(o, s32 *, 0x28) = M2C_FIELD(o, s32 *, 0x24) != 0;
        M2C_FIELD(o, s128 *, 0x30) = func_0019F128(D_00510BD0);
        M2C_FIELD(o, s128 *, 0x40) = func_0019F128(D_00510BE0);
        M2C_FIELD(o, s128 *, 0x50) = func_0019F128(D_00510BF0);
        func_001DB7B0((s32) o);
        func_001B2608(D_00536558, M2C_FIELD(o, s128 *, 0x10), (s32) o);
    }
    func_0019F408();
    func_0019F088(h);
}

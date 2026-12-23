#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0018D5D0(s128);
s32 func_00192D80(s128, s128);
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
extern s128 D_004F8430[];
extern s128 D_004F8440[];
extern s128 D_004F8450[];
extern s128 D_004F8460[];
extern s128 D_004F8470[];

void func_0018D628(void) {
    s32 f = func_0019F030(func_00192D80(D_004F8430[0], D_004F8440[0]));

    func_0019F300(f, 0, 0);
    while (!func_0019F340()) {
        s128 v = func_0019F128(D_004F8450[0]);
        s32 p = func_0018D5D0(v);
        if (p != 0) {
            if (M2C_FIELD(p, s32 *, 0x14) == 0) {
                v = func_0019F128(D_004F8460[0]);
                *M2C_FIELD(p, s32 **, 0x10) = low_word(v);
            } else {
                v = func_0019F128(D_004F8470[0]);
                *M2C_FIELD(p, f32 **, 0x10) = low_float(v);
            }
        }
    }
    func_0019F408();
    func_0019F088(f);
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"

void func_00192320(s32, s32);

s32 func_001FE628(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_002020C8(s32, s128, f32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));

void func_00111C48(s32 arg0) {
    s32 self = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 body = func_001FE678(self);
    s32 item;
    s32 p = M2C_FIELD(work, s32 *, 0x40);

    if (p) func_00192320(p, 0);
    p = M2C_FIELD(work, s32 *, 0x44);
    if (p) func_00192320(p, 0);
    item = M2C_FIELD(work, s32 *, 0x20);
    if (item) {
        s128 pos;

        if (func_002020C8(item, func_00207D60(body), 3.0f)) {
            func_001FE640(self, M2C_FIELD(work, s32 *, 0x20), 0);
            return;
        }
        pos = func_00207D60(func_001FE678(self));
        pos = ground_from(pos, 35.0f);
        func_001FE640(self, func_00202290(func_001FE628(self), pos), 0);
    }
}

#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

Handle func_0024A150(void);
s32 func_0024B0B8(s32);
s32 func_0024DC20(s32);
Handle func_0025D780(s32, s32, s32);
Handle func_0025D858(s32, s32);
void func_0025E578(void *, s128);
s32 func_002604C8(void);

extern s128 D_0048E300[];

void func_0025D498(s32 obj) {
    Handle first, second, h, other;
    s32 i;
    s32 record;
    s32 enabled;
    s32 entry;
    s32 child;
    s128 *positions;

    {
        Handle *slots = (Handle *) (obj + 0x3AD70);

        for (i = 0; i < 32; i++) {
            first = func_0024A150();
            slots[i] = first;
        }
    }
    {
        Handle *slots = (Handle *) (obj + 0x3AF70);

        for (i = 0; i < 32; i++) {
            second = func_0024A150();
            slots[i] = second;
        }
    }
    {
        s128 *start = D_0048E300;

        positions = start + 1;
    }
    for (i = 0; i < 32; i++) {
        record = obj + 0x280 + i * 0x1B00;
        if (func_0024DC20(record) >= 6) {
            enabled = 0;
            if (func_002604C8() == 5) {
                if (i % 3 == 0) {
                    enabled = 1;
                }
            } else if (func_002604C8() != 40 || (i != 0 && i != 2)) {
                enabled = 1;
            }
            if (enabled) {
                h = func_0025D780(obj, 0x9A, i);
                func_0025E578(&h, *positions);
            }
        }
        positions++;
    }
    for (i = 0; i < 32; i++) {
        entry = obj + 0x3B170 + i * 256;
        switch (M2C_FIELD(entry, s32 *, 0x10)) {
        case 0x9A:
            break;
        case 0x9B:
            h = func_0025D858(obj, 0x9B);
            func_0025E578(&h, M2C_FIELD(entry, s128 *, 0));
            break;
        case 0x9C:
            other = func_0025D858(obj, 0x9C);
            func_0025E578(&other, M2C_FIELD(entry, s128 *, 0));
            child = func_0024B0B8((s32) &other);
            M2C_FIELD(child, volatile s128 *, 0x70) = M2C_FIELD(entry, s128 *, 0x20);
            M2C_FIELD(child, f32 *, 0x80) = M2C_FIELD(entry, volatile f32 *, 0x30);
            break;
        }
    }
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_0020C0C0(s32, s32, s32);
extern struct { u8 pad[0x630]; s32 count; s8 b[0x48]; s32 w[0x48]; s8 c, d; } D_003E0660;

void func_0020BFD0(void) {
    s32 i, j, k;
    s32 index;

    D_003E0660.count = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 12; j++) {
            for (k = 0; k < 3; k++) {
                index = func_0020C0C0(i, j, k);
                D_003E0660.b[index] = 0;
                D_003E0660.w[index] = 0;
            }
        }
    }
    index = func_0020C0C0(0, 0, 0);
    D_003E0660.w[index] = 1;
    D_003E0660.c = 0;
    D_003E0660.d = 0;
}

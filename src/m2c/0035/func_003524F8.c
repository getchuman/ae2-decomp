#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_003524A0(s128, s128, s128);
extern s32 D_00535F68;
extern s32 D_00535F6C;

void func_003524F8(s32 arg0, s128 *arg1) {
    s32 i = 0;
    s32 *head = &D_00535F68;
    s32 index = *head;
    s32 entry = D_00535F6C + index * 0x120;

    index++;
    *head = index;
    M2C_FIELD(entry, s32 *, 0) = arg0;
    M2C_FIELD(entry, s32 *, 4) = 0;
    for (; i < arg0; i++) {
        M2C_FIELD(entry, s128 *, 0x10 + i * 0x10) = arg1[i];
    }
    M2C_FIELD(entry, s128 *, 0x90) = func_003524A0(arg1[0], arg1[1], arg1[2]);
}

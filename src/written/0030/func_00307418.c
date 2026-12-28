#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void func_00306100(s32);
s128 func_003076A8(s32, s32);
s128 func_003078C0(s32);
s32 func_00308418(s128);
s128 func_00308488(s32);

typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x10]; s32 f18; } T003E0660;
extern T003E0660 D_003E0660;
typedef struct { int key, value; } Entry;
extern Entry D_004D7DB0[];
typedef struct {
    u8 unk[0x458-16];
    int bounds[3], period[3], minimum[3];
    u8 unk2[0xACC-0x47C];
    int deadline[3];
    u8 unk3[0xB30-0xAD8];
    s8 active[3];
    u8 unk4[0xF54 - 0xB33];
} Status;
typedef struct {
    s128 pos;
    Status data;
} Object;
#define FIELD(off) M2C_FIELD(obj, s32 *, off)
/* Matching device: address the flags through the state following the position. */
#define ACTIVE(i) (((Status *)((s128 *)obj + 1))->active[i])

void func_00307418(int unused, Object *obj) {
    /* Matching device: keep the selected position in a stack slot. */
    volatile s128 pos;
    int i, timer, count, pick;

    if (FIELD(0xAB4) == 0) {
        /* Matching device: allow the early exit to restore s0 in a normal branch delay slot. */
        __asm__("" ::: "$16");
        func_00306100((int)obj);
        FIELD(0xF50) = D_003E0660.f18;
        if (D_003E0660.f4 >= 3) {
            FIELD(0xF50) = 29;
        }
        timer = ++FIELD(0xAC8);
        pick = 0;
        count = 0;
        for (i = 0; i < 3; i++) {
            if (ACTIVE(i)) {
                count++;
                continue;
            }
            if (timer == obj->data.deadline[i] + (obj->data.period[i] - random_below(obj->data.period[i] * 2))) {
                if (FIELD(0xF50) >= obj->data.minimum[i]) {
                    ACTIVE(i) = 1;
                    pick = i + 1;
                    break;
                }
            } else if (obj->data.bounds[i] + obj->data.period[i] < timer && FIELD(0xF50) >= obj->data.minimum[i]) {
                ACTIVE(i) = 1;
                pick = i + 1;
                break;
            }
        }
        if (count == 3) {
            M2C_FIELD(obj, s8 *, 0xADC) = 1;
        }
        if (pick && !M2C_FIELD(obj, s8 *, 0xADC)) {
            obj->data.deadline[pick - 1] = timer + obj->data.bounds[pick - 1] + 1;
            FIELD(0xA68) = -1;
            pos = func_003076A8((int)obj, pick - 1);
        } else {
            pos = func_003078C0((int)obj);
        }
        M2C_FIELD(obj, s128 *, 0xAA0) = M2C_FIELD(obj, s128 *, 0);
        FIELD(0xAB0) = func_00308418(pos);
        FIELD(0xA9C) = 0;
        for (i = 0; i < 10; i++) {
            if (vec_equal(func_00308488(D_004D7DB0[i].key), func_00308488(FIELD(0xAB0)))) {
                FIELD(0xA78) = D_004D7DB0[i].value;
                break;
            }
        }
        FIELD(0xAB4) = 1;
    }
}

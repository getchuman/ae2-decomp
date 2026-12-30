#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s32 count;        /* 0x00 */
} Work;

typedef struct {
    u8 pad0[0x23C];
    s32 count;        /* 0x23C */
} Param;

void func_00105F28(s32);
void func_00106638(s32, s32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);


s32 func_001066D8(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    Work *work = (Work *) func_001FEE58(self);
    s32 result = 2;
    Param *param = (Param *) func_001FE5C0(owner);
    /* matching device: with the 50 in the division itself the compiler multiplies instead of dividing. */
    s32 part = 50;

    do {
        if (func_001FEEA8(self) == 0) {
            if (events & 3) {
                return 2;
            }
            if (result == 3) {
                return 2;
            }
            if (work->count++ < param->count) {
                if (random_below(100) < 33) {
                    func_00105F28(self);
                } else {
                    func_00106638(self, random_below(90) / part);
                }
            } else {
                return 3;
            }
        }
        result = func_001FEFB8(self, events);
    } while (func_001FEEA8(self) == 0);
    return 1;
}

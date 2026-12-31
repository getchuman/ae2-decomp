#include "common.h"
#include "version.h"
#include "m2c_macros.h"

s32 func_0018BCB8(s32, s32);
#ifdef VERSION_SCES_50885
/* The names in this struct are guesses. */
typedef struct {
    u8 unk0[0x170];
    s128 tilt[2]; /* 0x170 */
    u8 unk190[0x1D0];
    u8 state; /* 0x360 */
} State;

extern State D_005382C0;
#else
extern M2C_UNK D_00538430[];
#endif

void func_0018BEF0(s32 arg0, s128 arg1, s32 arg2) {
#ifdef VERSION_SCES_50885
    s32 state;

    D_005382C0.tilt[arg0] = arg1;
    /* matching device: that a test stood here which is never true, and which field it read, is an inference. The compiler removes such a
       test late; without it, the address of the structure is not loaded by itself. */
    state = D_005382C0.state;
    if (state < 0) {
        arg2 = 0;
    }
#else
    *(s128 *)((void *)D_00538430 + (arg0 * 0x10)) = arg1;
#endif
    func_0018BCB8(arg0 + 0x10, arg2);
}

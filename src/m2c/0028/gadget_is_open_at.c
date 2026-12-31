#include "common.h"
#include "version.h"
#include "m2c_macros.h"

extern s32 D_003E0664[];
#ifdef VERSION_SCES_50885
/* The names in this struct are guesses. */
typedef struct {
    u8 kind;
    s32 open; /* from this value on the gadget is there */
    u8 unk8[0x58];
} GadgetRow; /* size 0x60 */

extern GadgetRow D_EN_004D24D0[];

s32 gadget_is_open_at(s32 arg0, s32 arg1) {
    GadgetRow *row;
    s32 kind;

    if (D_003E0664[0] >= 2) {
        return 1;
    }
    /* matching device: that a test stood here which is never true, and which field it read, is an inference. The compiler removes such a
       test late; without it, the address of the table is not loaded by itself. */
    row = &D_EN_004D24D0[arg0];
    kind = row->kind;
    if (kind < 0) {
        return 1;
    }
    return arg1 >= row->open;
}
#else
extern M2C_UNK D_004D12D4[];

s32 gadget_is_open_at(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_003E0664[0] >= 2) {
        return var_v0;
    }
    var_v0 = arg1 >= *(s32 *)((void *)D_004D12D4 + (arg0 * 0x60));
    return var_v0;
}
#endif

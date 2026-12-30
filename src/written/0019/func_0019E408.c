#include "common.h"

extern struct {
    u8 pad0[8];
    struct {
        u8 pad0[0x50];
        u8 unk50[0x10];
        u8 unk60[0x10];
    } unk8;
} D_003E0660;

void func_0019E408(s32 arg0) {
    D_003E0660.unk8.unk60[arg0] = 1;
    D_003E0660.unk8.unk50[arg0] = 1;
}

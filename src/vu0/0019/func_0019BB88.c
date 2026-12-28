#include "common.h"

typedef struct {
    s128 pos;
    s32 unk10[9];
    s32 unk34;
    s32 unk38[2];
} Entry; /* size 0x40 */
typedef struct {
    u8 pad0[0x78];
    s32 unk78, unk7C;
    u8 pad80[0x10];
    s128 pos;
} State;
extern Entry D_003B02A0[];
extern State D_003B20A0;

void func_0019BB88(s32 i) {
    D_003B20A0.unk78 = D_003B02A0[i].unk34;
    D_003B20A0.unk7C = i;
    D_003B20A0.pos = D_003B02A0[i].pos;
}

#include "common.h"

typedef struct {
    u32 addr;
    u32 value;
} PatchEntry;

extern PatchEntry D_004E5B58[];
extern u8 D_004E53B0[];

s32 PatchIsNeeded(void);
void setup_003A55C0(u32, u32);
void Copy_003A55D0(u32, void *, u32);
void FlushCache(s32);
u32 GetEntryAddress_003A5618(u32);

void InitExecPS2(void)
{
    u32 i;

    if (PatchIsNeeded()) {
        setup_003A55C0(D_004E5B58[0].addr, D_004E5B58[0].value);
        Copy_003A55D0(0x80074000, D_004E53B0, 0x7A8);
        FlushCache(0);
        FlushCache(2);
        setup_003A55C0(D_004E5B58[1].addr, D_004E5B58[1].value);
        for (i = 2; i < 3; i++) {
            setup_003A55C0(D_004E5B58[i].addr, GetEntryAddress_003A5618(D_004E5B58[i].addr));
        }
    }
}

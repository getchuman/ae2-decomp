#include "common.h"

typedef struct { s32 words[0x8E8 / 4]; } Block;
void func_00268DB0(void);
extern Block D_003E0660;
extern Block D_003E0F48;
extern s32 D_00536390;

void func_0019B890(void) {
    D_003E0660 = D_003E0F48;
    D_00536390 = 0;
    func_00268DB0();
}

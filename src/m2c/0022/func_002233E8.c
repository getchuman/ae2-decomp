#include "common.h"
#include "globals/D_00556080.h"

void func_00223458(s32);

void func_002233E8(void) {
    D_00556080.unk4 = 5.0f;
    D_00556080.unk18 = (s64) (0xA0200000ULL | 0x20F0);
    D_00556080.unk20 = (s64) (0xF0F00000ULL | 0xF0F0);
    D_00556080.unk0 = 0;
    D_00556080.unk8 = 0;
    D_00556080.unk28 = 0x2020A0F0;
    func_00223458(1);
}

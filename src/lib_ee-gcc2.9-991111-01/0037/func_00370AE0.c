#include "common.h"

void func_003732A8(s32);

void func_00370AE0(u8 *arg0)
{
    u32 base = 0x70000000;

    func_003732A8(1);
    *(s32 *) (arg0 + 0x590) = base;
    *(s32 *) (arg0 + 0x594) = 0x70001800;
    *(s32 *) (arg0 + 0x6D0) = 0x70001B00;
    *(s32 *) (arg0 + 0x6D4) = 0x70003300;
    *(s32 *) (arg0 + 0x810) = 0;
}

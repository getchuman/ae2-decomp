#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
void func_001DDFC0(s32, s32);
void func_001DE1C8(s32, s32);
s32 launcher_step(s32, s32);
void func_001DE5F0(s32, s32);
s32 launcher_message14(s32, s32);
void func_001DE6E8(s32, s32, s128);

s128 launcher_proc(u32 arg0, s32 arg1, s128 arg2) {
    s32 arg1_ = arg1;
    s128 arg2_ = arg2;
    u32 tmp155;
    s32 tmp167;
    tmp155 = 0;
    tmp167 = object_work(arg0, 0x50);
    switch (arg1_)
    {
        case 0x1:
            func_001DDFC0(arg0, tmp167);
            arg2_ = 0;
            break;
        case 0x2:
            func_001DE1C8(arg0, tmp167);
            arg2_ = 0;
            break;
        case 0x5:
            tmp155 = launcher_step(arg0, tmp167);
        case 0x3:
        case 0x6:
        case 0x7:
        case 0x9:
        case 0xA:
        case 0x8:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0x11:
        case 0x10:
        case 0xF:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x18:
        case 0x17:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x21:
        case 0x22:
        case 0x1C:
        case 0x20:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x34:
        case 0x33:
        case 0x35:
        case 0x36:
            block_9:
        arg2_ = 0;
            break;
        case 0x4:
            func_001DE5F0(arg0, tmp167);
            arg2_ = 0;
            break;
        case 0xE:
            tmp155 = launcher_message14(arg0, tmp167);
            goto block_9;
        case 0x37:
            func_001DE6E8(arg0, tmp167, arg2_);
            arg2_ = 0;
            break;
    }
    return vec_with_word_x(0, tmp155);
}

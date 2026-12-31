#include "common.h"
#include "m2c_macros.h"

void file_info(s32, s32);
void disc_read(s32, s32, s32, s32);
s16 prefetch_clear(void);
s32 demo_pack_find(s128);
void demo_pack_read(void);
s32 disc_path(s32);
s32 heap_alloc(s32, s32, s32);
extern M2C_UNK D_00534600[];
extern s32 D_00534618;
extern M2C_UNK D_00538650[];

void demo_pack_load(s128 arg0) {
    s32 value1;
    u8 sp[0x30];
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s0 = demo_pack_find(arg0);
    prefetch_clear();
    value1 = M2C_FIELD(temp_s0, s32 *, 0x10);
    temp_v0 = disc_path(value1);
    file_info((s32) sp, temp_v0);
    temp_v0_2 = heap_alloc(((u32) (M2C_FIELD(sp, u32 *, 0x4) + 0x7FF) >> 0xB) << 0xB, (s32) (void *)D_00534600, D_00534618);
    M2C_FIELD((void *)D_00538650, s32 *, 0) = 1;
    M2C_FIELD((void *)D_00538650, s128 *, 0x10) = arg0;
    M2C_FIELD((void *)D_00538650, s32 *, 4) = temp_v0_2;
    disc_read(temp_v0, temp_v0_2, (s32) demo_pack_read, 0);
}

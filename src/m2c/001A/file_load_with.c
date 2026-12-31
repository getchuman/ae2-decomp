#include "common.h"
#include "m2c_macros.h"

void file_info(s32, s32);
void disc_read(s32, s32, s32, s32);
s32 disc_wait(void);
s32 disc_path(s32);
s16 heap_alloc(s32, s32, s32);
s32 func_00394BE0(s32, s32);
void FlushCache(s32);
extern void *D_00534768;

s32 file_load_with(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[12];
    s32 name = disc_path(arg0);
    s32 size;
    s32 n;
    s32 p;
    s32 mem;

    file_info((s32) sp, name);
    size = sp[1];
    n = size + arg1 + 0x800;
    D_00534768 = (void *) size;
    p = (s32) func_00394BE0(name, 0x2F);
    if (p != 0) {
        name = p;
    }
    mem = heap_alloc(((u32) n >> 0xB) << 0xB, name + 1, arg2);
    disc_read(disc_path(arg0), mem, 0, 0);
    disc_wait();
    M2C_FIELD(mem + size, s8 *, 0) = 0;
    FlushCache(0);
    return mem;
}

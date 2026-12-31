#include "common.h"
#include "mmi.h"
#include "texture_upload.h"

void func_00198160(s32);
s32 gs_memory_take_locked(s32, s32);

extern s128 D_005268E0[];

/* Gets memory of the graphics chip for a texture whose name is still the one in D_005268E0. */
void func_0034E558(s32 index) {
    s32 state = 2;
    UploadTexture *texture = &D_005E7FB0[index];
    s32 block;

    if (vec_equal(texture->name, D_005268E0[0])) {
        block = gs_memory_take_locked((texture->size + 0x1F) >> 5, 0x1005);
        texture->state = state;
        texture->address = block << 5;
        texture->block = block - D_005FE7E8[0];
        texture->tex0.bits.base = texture->address;
        func_00198160(texture->address);
    }
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 move_path_new(s32, s32);
void move_path_free(s32);
s32 move_path_step(s32, f32);
s32 move_path_is_end(s32);
s128 func_00200518(s32);
void func_00200F28(s32, s32);

void func_00200F30(s32 arg0, s32 arg1) {
    s32 count = 0x800;
    s128 samples[count];
    s32 handle;
    s32 index;
    void *cursor;
    s32 node;

    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        index = 0;
        handle = move_path_new(arg0, 1);
        cursor = samples;
        goto loop_3;
    block_2:
        move_path_step(handle, 1.0f);
    loop_3:
        if (index < count) {
            index++;
            M2C_FIELD(cursor, s128 *, 0) = func_00200518(handle);
            cursor += 0x10;
            if (move_path_is_end(handle) == 0) {
                goto block_2;
            }
        }
        move_path_free(handle);
        goto block_12;
    }
    index = 0;
    handle = move_path_new(arg0, 0);
    cursor = samples;
    goto loop_9;
block_8:
    move_path_step(handle, 0.099999995f);
loop_9:
    if (index < count) {
        index++;
        M2C_FIELD(cursor, s128 *, 0) = func_00200518(handle);
        cursor += 0x10;
        if (move_path_is_end(handle) == 0) {
            goto block_8;
        }
    }
    move_path_free(handle);
block_12:
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        node = M2C_FIELD(arg0, s32 *, 0x24);
        if (node != 0) {
            do {
                func_00200F28(node, arg1);
                node = M2C_FIELD(node, s32 *, 0x50);
            } while (node != 0);
        }
    }
}

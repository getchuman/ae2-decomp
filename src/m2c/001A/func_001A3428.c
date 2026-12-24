#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern M2C_UNK D_004FA6E8[];
typedef struct Block { s32 unk0; s32 size; void *next; } Block;
typedef struct Heap { s32 first; void *next; Block block; } Heap;

static inline void heap_init(Heap *heap, s32 size) {
    Block *block = &heap->block;

    heap->first = (s32) block;
    heap->next = NULL;
    block->size = size - 0x18;
    block->unk0 = 0;
    block->next = NULL;
}

s32 func_001A3868(s32, s32, s32);
s32 func_001A34F8(s32, s32);

s32 func_001A3428(s32 arg0, s32 size) {
    s32 p;

    size = size < 0x2000 ? 0x2000 : size;
    size = (size + 0x57) & ~0x3F;
    p = func_001A3868(size, (s32) D_004FA6E8, arg0);
    heap_init((Heap *) p, size);
    return p;
}

void func_001A3550(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;

    var_s1 = arg0;
    var_s2 = arg1;
    if (M2C_FIELD(var_s1, s32 *, 4) == 0) {
        M2C_FIELD(var_s1, s32 *, 4) = func_001A3428(M2C_FIELD(var_s1, s32 *, 0), arg1);
    }
    var_s0 = M2C_FIELD(var_s1, s32 *, 4);
    if (var_s0 != 0) {
loop_3:
        var_v0 = func_001A34F8(var_s0, var_s2);
        if (var_v0 == 0) {
            var_s0 = M2C_FIELD(var_s0, s32 *, 4);
            if (var_s0 == 0) {
                goto block_5;
            }
            goto loop_3;
        }
    } else {
block_5:
        var_s0 = func_001A3428(M2C_FIELD(var_s1, s32 *, 0), var_s2);
        var_v0 = func_001A34F8(var_s0, var_s2);
        M2C_FIELD(var_s0, s32 *, 4) = (s32) M2C_FIELD(var_s1, s32 *, 4);
        M2C_FIELD(var_s1, s32 *, 4) = var_s0;
    }
}

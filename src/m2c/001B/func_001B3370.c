#include "common.h"
#include "m2c_macros.h"
#include "globals/D_0053EE00.h"

void sprite_delete(s32);
s32 pack_heap(void);
void heap_free(s32, s32);
extern s32 D_0053643C;

void func_001B3370(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    void *temp_v0_2;
    for (var_s1 = 0; var_s1 < D_0053EE00.unkC; var_s1++) {
        temp_v0_2 = (var_s1 * 0x50) + (D_0053643C);
        sprite_delete(M2C_FIELD(temp_v0_2, s32 *, 0x3C));
    }
block_3:
    heap_free(D_0053643C, pack_heap());
    D_0053643C = 0;
    return;
}

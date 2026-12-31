#include "common.h"
#include "m2c_macros.h"

void heap_delete(s32);
void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_0053653C;
extern s32 D_00536540;
extern void *D_00536544;

void func_001DAA38(void) {
    void *var_s0;

    var_s0 = D_00536544;
    if (var_s0 != NULL) {
        do {
            if (!(M2C_FIELD(var_s0, s32 *, 0x94) & 2)) {
                M2C_FIELD(var_s0, M2C_UNK (**)(void *, M2C_UNK, s128), 0x90)(var_s0, 2, 0);
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0x98);
        } while (var_s0 != NULL);
    }
    heap_delete(D_0053653C);
    heap_free(D_00536540, D_0053479C);
}

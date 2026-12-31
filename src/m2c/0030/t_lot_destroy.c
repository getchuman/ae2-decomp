#include "common.h"
#include "m2c_macros.h"

void heap_free(s32, s32);
void func_00334FB0(s32, s128);
void func_00335058(s32);
void stage_object_destroy(s32, s32);
extern s32 D_0053479C;

s128 t_lot_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_s1;

    temp_s1 = arg1 + 0xDE0;
    stage_object_destroy(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0xE70) != 0) {
        func_00334FB0(temp_s1, M2C_FIELD(arg1, s128 *, 0xE80));
        func_00335058(temp_s1);
        M2C_FIELD(arg1, s32 *, 0xE70) = 0;
    }
    heap_free(M2C_FIELD(arg1, s32 *, 0xA5C), D_0053479C);
    heap_free(M2C_FIELD(arg1, s32 *, 0xA64), D_0053479C);
    heap_free(M2C_FIELD(arg1, s32 *, 0xA60), D_0053479C);
    return 0;
}

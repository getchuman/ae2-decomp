#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
void func_001D9FA0(void);

extern M2C_UNK D_0050EF00[];
extern s32 D_0053479C;
extern s32 D_00534FB8;
extern s32 D_00534FBC;
extern s32 D_00534FC0;
extern M2C_UNK D_00534FC8[];
extern s32 D_00536530;

void func_001DA080(void) {
    s8 *var_s0;

    D_00534FC0 = -1;
    D_00536530 = heap_alloc(0xA000, (s32) (void *)D_00534FC8, D_0053479C);
    func_001D9FA0();
    D_00534FB8 = table_new();
    D_00534FBC = table_new();
    for (var_s0 = (void *)D_0050EF00; vec_is_nonzero(M2C_MEMBER(var_s0, s128 *, 0)); var_s0 += 0x20) {
        table_add(D_00534FBC, M2C_MEMBER(var_s0, s128 *, 0), (s32)var_s0);
    }
}

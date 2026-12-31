#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void func_001DB170(void);
extern s32 D_0053479C;
extern M2C_UNK D_00534FE0[];
extern s32 D_0053654C;
extern s32 D_00536558;

void func_001DB7B8(void) {
    D_0053654C = heap_alloc(0x2920, (s32) (void *)D_00534FE0, D_0053479C);
    D_00536558 = table_new();
    func_001DB170();
}

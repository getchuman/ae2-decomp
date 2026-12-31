#include "common.h"

void heap_free(s32, s32);
void table_free(s32);
extern s32 D_0053479C;
extern s32 D_0053654C;
extern s32 D_00536558;

void func_001DB7F0(void) {
    heap_free(D_0053654C, D_0053479C);
    table_free(D_00536558);
}

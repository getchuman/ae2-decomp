#include "common.h"

void settings_close(s32);
void heap_free(s32, s32);
void table_free(s32);
extern s32 D_0053479C;
extern s32 D_00534FB8;
extern s32 D_00534FBC;
extern s32 D_00534FC0;
extern s32 D_00536530;

void func_001DA120(void) {
    if (D_00534FC0 != -1) {
        settings_close(D_00534FC0);
        D_00534FC0 = -1;
    }
    table_free(D_00534FBC);
    table_free(D_00534FB8);
    heap_free(D_00536530, D_0053479C);
}

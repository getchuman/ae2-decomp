#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_00536578;
extern s32 D_0053657C;

void skier_routes_free(void) {
    s32 temp_v0;

    temp_v0 = D_0053657C - 1;
    D_0053657C = temp_v0;
    if (temp_v0 == 0) {
        heap_free(D_00536578, D_0053479C);
    }
}

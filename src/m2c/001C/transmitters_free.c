#include "common.h"

void heap_free(s32, s32);
void table_free(s32);
extern s32 D_0053479C;
extern s32 D_005364BC;
extern s32 D_005364C4;

void transmitters_free(void) {
    table_free(D_005364C4);
    heap_free(D_005364BC, D_0053479C);
}

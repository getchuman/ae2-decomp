#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;

void script_stack_free(s32 arg0) {
    heap_free(arg0, D_0053479C);
}

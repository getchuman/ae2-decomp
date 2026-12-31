#include "common.h"
#include "game.h"

void heap_delete(s32);
void script_stack_free(s32);
extern s32 D_00536448;

void scripts_exit(void) {
    script_stack_free((s32) D_003B20A0.script2);
    heap_delete(D_00536448);
}

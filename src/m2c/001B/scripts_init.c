#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 heap_new(s32, s32);
s32 lmem_new(s32);
s32 script_stack_new(void);
void scripts_free(s32);
void scripts_realloc(s32, s32);
void func_00383DD0(s32, s32);
extern s32 D_003B2144[];
extern M2C_UNK D_00534898[];
extern s32 D_00536448;
extern s32 D_0053644C;

void scripts_init(void) {
    s32 temp_v0;

    temp_v0 = heap_new(0x20000, (s32) (void *)D_00534898);
    D_00536448 = temp_v0;
    D_0053644C = lmem_new(temp_v0);
    func_00383DD0((s32) scripts_free, (s32) scripts_realloc);
    D_003B2144[0] = script_stack_new();
}

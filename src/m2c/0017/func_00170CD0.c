#include "common.h"
#include "m2c_macros.h"

s128 name_table_value(s32, s128);
void object_delete(s32);
s32 func_001F8B50(s128, s128, s128, s128, s32, s32, s64);
s32 effect_make(s128, s128);
u8 player_first(void);
extern M2C_UNK D_004F5510[];
extern M2C_UNK D_004F5520[];
extern M2C_UNK D_004F5530[];
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001F8B50_inline(s128 a0, s128 a1, s128 a2, s128 a3, s32 a4, s32 a5, s64 a6) { return func_001F8B50(a0, a1, a2, a3, a4, a5, a6); }

void func_00170CD0(s32 arg0, s128 arg1) {

    effect_make(M2C_FIELD((void *) D_004F5510, s128 *, 0), name_table_value(arg0, arg1));
    object_delete(func_001F8B50_inline(M2C_FIELD((void *) D_004F5520, s128 *, 0), name_table_value(arg0, arg1), M2C_FIELD(arg0, s128 *, 0x20), M2C_FIELD((void *) D_004F5530, s128 *, 0), 0x16, player_first(), M2C_FIELD(arg0, s64 *, 0x138)));
}

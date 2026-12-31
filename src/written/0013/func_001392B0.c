#include "common.h"
#include "m2c_macros.h"

extern s128 D_004ED5C0[];
extern s128 D_004ED5D0[];
s128 name_table_value(void *, s128);
void effect_make(s128, s128);
s32 player_first(void);
s32 func_001383A0(void *);
s32 func_001F8B50(s128, s128, s128, s128, s32, s32, u64);
void object_delete(s32);

void func_001392B0(void *obj, s128 offset) {
    s128 pos;
    s32 id;
    s32 type;

    effect_make(D_004ED5C0[0], name_table_value(obj, offset));
    pos = name_table_value(obj, offset);
    id = player_first();
    type = func_001383A0(obj);
    object_delete(func_001F8B50(0, pos, M2C_MEMBER(obj, s128 *, 0x20),
                                D_004ED5D0[0], 0x16, id, (u32)type));
}

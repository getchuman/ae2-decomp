#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

extern s128 D_004EF850[];
s128 name_table_value(s32, s128);
void func_001801C8(void *, s128, s128);
void func_00180200(void *);

void boss_pink_ltng_update(BossPink *obj) {
    s32 base = *(s32 *)obj;
    s32 i;
    s128 *vec;
    u8 *entry;

    if (obj->unk7D0) {
        vec = (s128 *)((u8 *) obj + 0x7E0);
        entry = (u8 *) obj + 0x810;
        for (i = 0; i < 3; i++) {
            func_001801C8(entry, name_table_value(base, D_004EF850[0]), *vec);
            func_00180200(entry);
            entry += 0x90;
            vec++;
        }
    }
}

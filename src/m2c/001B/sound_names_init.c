#include "common.h"

extern s32 D_003E5F40[][3];
s32 table_new(void);
void table_add(s32, s128, s32);
s128 name_from_text(s32);
extern s32 D_00536454;

void sound_names_init(void) {
    s32 i;

    D_00536454 = table_new();
    for (i = 0; D_003E5F40[i][0] != 0; i++) {
        table_add(D_00536454, name_from_text(D_003E5F40[i][0]), (s32) D_003E5F40[i]);
    }
}

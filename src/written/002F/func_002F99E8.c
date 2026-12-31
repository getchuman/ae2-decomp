#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

s128 name_from_text(void *);
s32 sprintf(void *, const char *, ...);
extern s32 D_00535A80;
extern const char D_00522268[];
typedef struct { const char *entry[2]; } Suffixes;
extern const Suffixes D_00535A98[];

s128 func_002F99E8(s32 group, s32 item) {
    char name[16];
    Suffixes suffix = D_00535A98[0];
    s32 id = M2C_FIELD((group * AFTER_RECORD(0x15790) + item * 0x130) + D_00535A80, s32 *, AFTER_RECORD(0x15374));

    if (id < 0) {
        return 0;
    }
    sprintf(name, D_00522268, id, suffix.entry[group]);
    return name_from_text(name);
}

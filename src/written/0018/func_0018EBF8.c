#include "common.h"

typedef struct {
    s128 key;
    s16 pad;
    s8 id;
    u8 flags;
    u8 mode;
    u8 pad15[3];
    s32 sound;
    s32 pad1C;
    void (*callback)(void);
} Entry;

extern Entry *D_005345B0;
extern s32 D_00536340;

s32 func_001B7340(void);
s32 func_001B83F8(s32);
void func_001B8488(s32);
void func_001B86E8(s32, s32, s32);
void func_002C3A20(s32);

void func_0018EBF8(void) {
    if (D_005345B0 != NULL) {
        if (D_005345B0->callback != NULL) {
            D_005345B0->callback();
        }
        D_00536340 = 0;
        if (D_005345B0->mode == 1) {
            func_001B8488(1);
            func_001B83F8(1);
            func_001B86E8(1, func_001B7340(), 10);
        } else if (D_005345B0->mode == 3) {
            func_001B86E8(1, func_001B7340(), 10);
        }
        if (D_005345B0->id != 15) {
            func_002C3A20(0);
        }
    }
}

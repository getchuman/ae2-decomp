#include "common.h"

typedef struct {
    s128 key;
    u8 pad[0x24];
    s32 type;
    s32 track;
} Slot;

typedef struct {
    u8 pad[0x11];
    s8 enabled;
    u8 pad12[0x66];
    s32 type;
    s32 index;
    u8 pad80[0x10];
    s128 key;
} State;

extern Slot D_003B02A0[];
extern State D_003B20A0;

s32 func_001B8610(s32);
void func_0019E2F8(void);
s32 func_001B8390(s32, s32, s32);

void func_0019E268(void) {
    if (D_003B20A0.enabled) {
        if (func_001B8610(1) != D_003B02A0[D_003B20A0.index].track) {
            func_0019E2F8();
        }
        func_001B8390(1, D_003B02A0[D_003B20A0.index].track, 1);
    }
}

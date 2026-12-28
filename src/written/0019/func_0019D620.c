#include "common.h"
#include "float_minmax.h"

typedef struct {
    u8 pad0[0x64];
    s32 flags, next, current;
} State;
extern State D_003B20A0;
extern s32 D_003B2108[];

void func_0019D620(s32 value) {
    if (!value) {
        D_003B2108[0] = 0;
        return;
    }
    if (!(D_003B20A0.flags & 1)) {
        value = int_clamp(value, 1, 9999);
        D_003B20A0.current = value;
        D_003B20A0.next = value + 1;
    }
}

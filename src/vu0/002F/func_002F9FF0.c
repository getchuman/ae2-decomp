#include "common.h"

typedef struct {
    u8 pad0[0x40];
    s32 kind;
} Game;
s128 func_001B79C0(s32);
extern Game *D_00535C38;
extern s32 D_004D6CD8[][5];

s128 func_002F9FF0(s32 i) {
    s32 kind = D_00535C38->kind;

    if (kind == 5) {
        kind = 0;
    }
    return func_001B79C0(D_004D6CD8[kind][i]);
}

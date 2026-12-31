#include "common.h"
#include "m2c_macros.h"
#include "version.h"

int func_00318128(int, int);

typedef struct {
    u8 pad[12];
    struct { int unused[3], timer, current, previous, target, pending; } state;
    int direction;
    u8 gap[16];
} Side;
typedef struct {
    u8 pad[0x3700];
    Side sides[2];
    u8 rest[0x10];
} Game;
extern Game *D_00535C38;
extern void *D_00535A80;
extern void *D_004D9EC8[];
extern int D_003E01C0[][36];

#define G D_00535C38
#define S G->sides[side].state
#define KEYS D_003E01C0[side][0]

void func_0031AB30(int side) {
    int mode, buttons, *held;
    void *obj;
    if (side == 0) {
        if ((u32)M2C_FIELD(D_00535A80, int *, 0xA0) >= 2)
            return;
    } else {
        mode = M2C_FIELD(D_00535A80, int *, 0xA0);
        if (mode != 0 && mode != 2)
            return;
    }
    if (!(KEYS & 0xF000)) {
        if (--S.timer < 0)
            S.timer = 0;
    }
    obj = D_004D9EC8[S.current];
    if (M2C_FIELD(obj, int *, 0x1F8) & 2)
        return;
    if (M2C_FIELD(obj, int *, 0xB4) & 0x2000000)
        return;
    held = (int *)((u8 *)G + side * 64 + 0x373C);
    buttons = KEYS;
    if (buttons & 0x8000) {
        held[0]++;
        held[1] = 0;
        held[2] = 0;
        held[3] = 0;
    } else if (buttons & 0x2000) {
        held[1]++;
        held[0] = 0;
        held[2] = 0;
        held[3] = 0;
    } else if (buttons & 0x1000) {
        held[2]++;
        held[0] = 0;
        held[1] = 0;
        held[3] = 0;
    } else if (buttons & 0x4000) {
        held[3]++;
        held[0] = 0;
        held[1] = 0;
        held[2] = 0;
    }
    if (held[0] >= 5) {
        held[0] = 0;
        S.current = func_00318128(side, 2);
    } else if (held[1] >= 5) {
        held[1] = 0;
        S.current = func_00318128(side, 4);
    } else if (held[2] >= 5) {
        held[2] = 0;
        S.current = func_00318128(side, 1);
    } else if (held[3] >= 5) {
        held[3] = 0;
        S.current = func_00318128(side, 3);
    }
    if (G->sides[side].direction) {
        switch (G->sides[side].direction) {
        case 1:
            S.target = func_00318128(side, 1);
            break;
        case 3:
            S.target = func_00318128(side, 3);
            break;
        case 2:
            S.target = func_00318128(side, 2);
            break;
        case 4:
            S.target = func_00318128(side, 4);
            break;
        }
        S.pending = 1;
        G->sides[side].direction = 0;
        S.timer = FRAMES(120);
    }
    if (!(KEYS & 0xF000)) {
        held[0] = 0;
        held[1] = 0;
        held[2] = 0;
        held[3] = 0;
    }
}

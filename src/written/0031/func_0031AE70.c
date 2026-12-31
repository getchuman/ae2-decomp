#include "common.h"
#include "m2c_macros.h"
#include "version.h"

int func_00317D80(void *);
int func_00318088(void *);
int func_00317E98(void);
int func_00317DC0(void);
float func_0031B928(int, int);

typedef struct {
    u8 pad[12];
    struct { int gap[2], active, timer, current; } state;
    u8 rest[32];
} Side;
typedef struct {
    u8 pad[0x3700];
    Side sides[2];
} Game;

extern Game *D_00535C38;
extern void *D_00535A80;

#define G D_00535C38
#define S G->sides[side].state

void func_0031AE70(int side) {
    int i, mode;
    void *obj;
    float distance;
    if (S.timer)
        return;
    if (S.active) {
        for (i = 0; i < 11; i++) {
            obj = M2C_FIELD((u8 *)G + i * 32, void **, 0x23F8);
            if (M2C_FIELD(obj, int *, 0x88) == side &&
                !(M2C_FIELD(obj, int *, 0xB4) & 0x8000) &&
                func_00317D80(obj) && func_00318088(obj) != 5) {
                S.current = M2C_FIELD(obj, int *, 0xC4);
                S.active = 0;
                break;
            }
        }
    }
    if (!func_00317E98() && !func_00317DC0()) {
        distance = func_0031B928(-1, S.current);
        if (distance <= 50.0f)
            S.active = 0;
        else if (distance > 50.0f && distance <= 100.0f)
            S.active = 1;
        else
            S.active = 1;
    }
    if (S.active)
        S.timer = FRAMES(30);
    mode = M2C_FIELD(D_00535A80, int *, 0xA0);
    if ((mode != 0 && mode != 1 && !side) ||
        (mode != 0 && mode != 2 && side)) {
        S.active = 1;
        S.timer = 0;
    }
}

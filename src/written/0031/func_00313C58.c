#include "common.h"
#include "m2c_macros.h"

typedef struct Behavior {
    u8 pad[0x38];
    s128 (*update)(struct Behavior *, int, s128);
} Behavior;

typedef struct { u8 pad[0x120]; Behavior behavior; u8 gap[0x258]; } Actor;
typedef struct { u8 pad[0x80]; Behavior behavior; u8 gap[0x54]; } Player;
extern struct {u8 pad[0x64]; int paused;} D_003B20A0;
extern Actor *D_004D9EC8[];
extern void *D_00535A80;
extern Player *D_00535BFC;
extern void *D_00535C38;
int func_0031EE88(void);

#define TURN M2C_MEMBER(D_00535C38, int *, 0x24)
#define ACTOR(i) D_004D9EC8[i]
#define UPDATE(obj, phase) dispatch(&(obj)->behavior, phase)
static inline void dispatch(Behavior *b, int step) { b->update(b, step, 0); }
#define F(offset) M2C_MEMBER(actor, int *, offset)

void func_00313C58(void) {
    int i, mode;

    if (!D_003B20A0.paused && !func_0031EE88()) {
        UPDATE(ACTOR(0), 5);
        mode = M2C_MEMBER(D_00535A80, int *, 0xC0);
        if (mode != 10 && mode != 5 && mode != 9 && mode != 8 && mode != 6) {
            for (i = 0; i < 10; i++)
                UPDATE(ACTOR((TURN + i) % 10 + 1), 5);
        }
    }
    for (i = 0; i < 11; i++) {
        Actor *actor = ACTOR(i);
        F(0x3A8) = 0;
        F(0x3AC) = 0;
        F(0xB8) &= 0xFFFE007F;
        F(0xBC) = F(0xB4);
        F(0x3B0) = 0;
        F(0x3B4) = 0;
        F(0x3A0) = 0;
    }
    if (!D_003B20A0.paused && !func_0031EE88()) {
        UPDATE(ACTOR(0), 7);
        for (i = 0; i < 10; i++)
            UPDATE(ACTOR((TURN + i) % 10 + 1), 7);
    }
    for (i = 0; i < 11; i++)
        UPDATE(ACTOR(i), 4);
    for (i = 0; i < 11; i++)
        UPDATE(ACTOR(i), 6);
    TURN++;
    TURN %= 10;
    for (i = 0; i < 2; i++)
        UPDATE(&D_00535BFC[i], 4);
    for (i = 0; i < 2; i++)
        UPDATE(&D_00535BFC[i], 5);
    for (i = 0; i < 2; i++)
        UPDATE(&D_00535BFC[i], 7);
}

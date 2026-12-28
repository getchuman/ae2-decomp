#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void *func_001A3868(s32, char *, s32);
s32 func_001DA648(void) __attribute__((pure));

typedef struct {
    f32 radius, angleA, angleB, speedA, speedB;
    s32 state;
} Fly;

typedef struct {
    Fly flies[8];
    s128 pos;
    s32 count;
} Swarm;

extern s128 D_00504D90, D_00504DA0, D_00504DB0;
extern char D_00504DC0[];
extern s32 D_0053479C;
extern Swarm *D_00536524;
extern s32 D_00536528;

static inline f32 random_offset(f32 start, f32 range)
{
    return start + random_unit() * range;
}

void func_001D7578(void)
{
    s128 positions[32];
    s32 count = 0;
    Swarm *swarm;
    s32 i, j, size;
    Swarm *pool;
    Fly *fly;
    f32 magnitude, sign;

    func_0019F300(func_001DA648(), D_00504D90, D_00504DA0);
    while (!func_0019F340())
        positions[count++] = func_0019F128(D_00504DB0);
    D_00536528 = count;
    func_0019F408();
    if (!count) return;
    pool = func_001A3868(count * (s32)sizeof(Swarm), D_00504DC0, D_0053479C);
    /* Matching device: separate the allocation result from the loop cursor. */
    __asm__("" : "+r"(pool));
    D_00536524 = pool;
    for (i = 0; i < count; i++) {
        swarm = &pool[i];
        swarm->pos = positions[i];
        size = random_below(6) + 2;
        swarm->count = size;
        for (j = 0; j < size; j++) {
            fly = &swarm->flies[j];
            fly->radius = random_offset(3.0f, 5.0f);
            fly->angleA = random_unit() * 6.2831851f;
            fly->angleB = random_unit() * 6.2831851f;
            magnitude = random_offset(0.017453291f, 0.034906582f);
            sign = random_unit() < 0.5f ? -1.0f : 1.0f;
            fly->speedA = magnitude * sign;
            magnitude = random_offset(0.017453291f, 0.034906582f);
            sign = random_unit() < 0.5f ? -1.0f : 1.0f;
            fly->speedB = magnitude * sign;
            fly->state = 0;
        }
    }
}

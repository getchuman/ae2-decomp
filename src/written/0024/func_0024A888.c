#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x90];
    s128 unk90, target, before, position, velocity;
    u8 unkE0[BY_VERSION(0x5F, 0x58)];
    TYPE_BY_VERSION(s8, s32) steps;
} Spring;

extern f32 D_00535600;
extern f32 D_00535604;

/* a + b as vec_add, but the sum goes into the second parameter: the game copies that operand first. */
static inline s128 vec_add_into(s128 a, s128 b) {
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b));
    __asm__ volatile("vadd.xyzw $vf1,$vf1,$vf2");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(b));
    return b;
}

/* Two half steps towards the target. Returns the last pull. */
static inline s128 spring_step(Spring *self, s128 target) {
    s128 position = self->position;
    s128 velocity = self->velocity;
    s128 force;
    s32 i;

    for (i = 0; i < 2; i++) {
        force = vec_scale(vec_sub(target, position), D_00535600);
        velocity = vec_scale(vec_add_into(velocity, force), D_00535604);
        position = vec_add_into(position, velocity);
    }
    self->velocity = velocity;
    self->position = position;
    return force;
}

void func_0024A888(Spring *self) {
    VecUnion last;
    s32 i;

    self->before = self->unk90;
    for (i = 0; i < self->steps; i++) {
        last.v = spring_step(self, self->target);
    }
}

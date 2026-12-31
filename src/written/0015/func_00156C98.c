#include "vu0.h"

typedef struct {
    void *actor;
    s32 mode;
} State;
void func_00158CE8(void *);
s128 boss_place(void *);
s128 name_table_value(void *, s128);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
void boss_set_place(void *, s128);
extern s128 D_004F0DD0[];

void func_00156C98(State *self) {
    void *actor = self->actor;

    if (self->mode == 9 || self->mode == 10) {
        s128 point, normal;
        s128 from, to;

        func_00158CE8(actor);
        from = vec_with_y(boss_place(actor), 10.0f);
        to = vec_with_y(name_table_value(actor, D_004F0DD0[0]), 10.0f);
        if (func_001D2D68(from, to, &point, &normal) == 2) {
            s128 shift = vec_with_y(vec_sub(from, to), 0.0f);

            boss_set_place(actor, vec_add(boss_place(actor), shift));
        }
    }
}

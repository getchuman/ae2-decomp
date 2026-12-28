#ifndef T_EXP_ARGS_H
#define T_EXP_ARGS_H

#include "m2c_macros.h"
#include "script_stack.h"

/* The common arguments of ent_t_exp. Each caller supplies the last scalar. */
static inline void push_t_exp_args(s32 self) {
    s32 i;

    script_begin();
    for (i = 3; i >= 0; i--) {
        script_push(0);
    }
    for (i = 0; i < 11; i++) {
        script_push(script_int(0));
    }
    script_push(script_int(0));
    script_push(script_int(M2C_FIELD(self, s32 *, 0) | 0x80));
    for (i = 0; i < 8; i++) {
        script_push(M2C_FIELD(self + i * 16, ScriptValue *, 0x10).q);
    }
    script_push(script_int(M2C_FIELD(self, s32 *, 0xB0)));
    script_push(script_int(M2C_FIELD(self, s32 *, 0xB4)));
    for (i = 0; i < 8; i++) {
        script_push(script_int(M2C_FIELD(self + i * 4, s32 *, 0x90)));
    }
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xB8)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xBC)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xC0)));
    script_push(script_int(M2C_FIELD(self, s32 *, 0xC4)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xC8)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xCC)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xD0)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xD4)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xD8)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xE0)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xE4)));
    script_push(script_int(M2C_FIELD(self, s32 *, 0xE8)));
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xDC)));
    script_push(script_int(M2C_FIELD(self, s32 *, 0xEC)));
    script_push(vec_only_x(0.0f));
    script_push(vec_only_x(0.0f));
    script_push(vec_only_x(0.0f));
}
#endif

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#include "boss/boss_red.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
f32 float_atan(f32);
void mat_turn_y(void *, f32);
void mat_turn_x(void *, f32);
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}
static inline void send_message_12(s32 who, VecUnion *m, s128 v, f32 last) {
    script_begin();
    script_push(m[0].v);
    script_push(m[1].v);
    script_push(m[2].v);
    script_push(m[3].v);
    script_push(v);
    script_push(script_float(last));
    SCRIPT_RECEIVER(who)(who, 12, (s128) 0);
    script_end();
}
static inline f32 angle_zx(f32 z, f32 x) {
    f32 angle;

    if (z == 0.0f) {
        if (x < 0.0f) {
            angle = -1.5707963f;
        } else {
            angle = 1.5707963f;
        }
    } else {
        angle = float_atan(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
    }
    return angle;
}
extern s128 D_004F2D40[];
static inline void mat_at(void *m, s128 v) {
    mat_translation(m, &v);
}

f32 direction_to_yaw(s128);
s128 boss_place(s32);
s128 boss_direction(s32) __attribute__((pure));
s128 name_table_value(s32, s128);
s128 direction_between(s128, s128);
s128 vec_turn_y(s128, f32);
s32 func_001DA978(s32);

void func_00161930(BossRed *self, s32 arg1) {
    s32 owner = self->unk0;
    VecUnion m[4], turn[4];
    s128 at = name_table_value(owner, D_004F2D40[0]);
    f32 yaw = direction_to_yaw(vec_scale(boss_direction(owner), -1.0f));
    s128 way = vec_turn_y(direction_between(boss_place(owner), at), 3.1415921f - yaw);
    f32 pitch;

    if (arg1 != 0) {
        pitch = angle_zx(low_float(pcpyud_a0(way)), low_float(prot3w(way))) + 0.3490658f;
    } else {
        pitch = 0.0f;
    }
    mat_at(m, at);
    mat_turn_y(turn, yaw);
    mat_mul(m, m, turn);
    mat_turn_x(turn, pitch);
    mat_mul(m, m, turn);
    send_message_12(func_001DA978(((s32 *) ((s32) self + 0x740))[self->unk78C]), m, (s128) 0, 0.0f);
}

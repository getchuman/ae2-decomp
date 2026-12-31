#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 unk0;
    u8 pad10[0x1A08];
    s32 unk1A18;
    u8 pad1A1C[0xE4];
} Rope; /* size 0x1B00 */

typedef struct {
    u8 pad0[0x10];
    s128 base[32];
    u8 pad210[0x70];
    Rope ropes[32];
    u8 pad36280[0x44D4];
    s32 time;
} World;

typedef struct {
    s32 first[3];
} Pairs3;

typedef struct {
    s32 first[4];
} Pairs4;

f32 float_cos(f32); /* the cosine */
s128 dvt_send_read_value(s128, s128, s128);
void func_0024DBA8(Rope *, f32);
s32 func_0024DC20(Rope *);
s128 func_0024DE10(Rope *, s32);
void func_0024DF98(Rope *, s32, s128);
s128 func_0024F548(s128);
s32 func_002604C8(void);
extern s128 D_0051B140[], D_0051B150[], D_0051B160[], D_0051B170[], D_0051B180[], D_0051B190[];
extern Pairs3 D_0051B1A0;
extern s128 D_0051B1B0[], D_0051B1C0[], D_0051B1D0[], D_0051B1E0[], D_0051B1F0[], D_0051B200[];
extern Pairs4 D_0051B210;
extern s128 D_0051B220[], D_0051B230[], D_0051B240[], D_0051B250[];

#define RADIANS(degrees) ((degrees) * 3.1415926f * 0.0055555553f)

/* Moves the upper ends of the 32 ropes, in another way for each stage. */
void func_00252A70(World *self) {
    VecUnion swing;
    Pairs3 three;
    VecUnion turn;
    Pairs4 four;
    s32 i;

    for (i = 0; i < 32; i++) {
        func_0024DF98(&self->ropes[i], 0, func_0024F548(self->base[i]));
    }
    if (func_002604C8() == 5) {
        if (self->time < FRAMES(60)) {
            swing.v = dvt_send_read_value(D_0051B140[0], D_0051B150[0], vec_unit_w());
            for (i = 0; i < 32; i++) {
                if (func_0024DC20(&self->ropes[i]) >= 9) {
                    func_0024DF98(&self->ropes[i], self->ropes[i].unk1A18 - 3, func_0024F548(swing.v));
                }
            }
        }
    } else if (func_002604C8() == 15) {
        if (self->time >= FRAMES(60)) {
            swing.v = dvt_send_read_value(D_0051B160[0], D_0051B170[0], vec_unit_w());
            for (i = 0; i < 32; i++) {
                f32 phase = i & 1 ? 0.0f : 180.0f;

                if (func_0024DC20(&self->ropes[i]) < 30) {
                    func_0024DF98(&self->ropes[i], 0, func_0024F548(vec_add(self->base[i], vec_set(swing.f[0] * float_cos(RADIANS(phase + self->time * swing.f[1])), 0.0f, 0.0f, 0.0f))));
                }
            }
        }
    } else if (func_002604C8() == 46) {
        swing.v = dvt_send_read_value(D_0051B180[0], D_0051B190[0], vec_unit_w());
        for (i = 0; i < 32; i++) {
            f32 phase = i;

            phase *= 180.0f;
            func_0024DBA8(&self->ropes[i], 0.02f);
            if (func_0024DC20(&self->ropes[i]) < 30) {
                func_0024DF98(&self->ropes[i], 0, func_0024F548(vec_add(self->base[i], vec_set(swing.f[0] * float_cos(RADIANS(phase + self->time * swing.f[1])),
                    swing.f[2] * float_cos(RADIANS(phase + self->time * swing.f[1]) - 1.5707963f), 0.0f, 0.0f))));
            }
        }
    } else if (func_002604C8() == 60) {
        s32 k;

        three = D_0051B1A0;
        swing.v = dvt_send_read_value(D_0051B1B0[0], D_0051B1C0[0], vec_unit_w());
        for (k = 0; k < 3u; k++) {
            f32 phase = k * 180.0f;
            s32 a = three.first[k];
            s32 b = a + 1;

            func_0024DF98(&self->ropes[a], 0, func_0024F548(vec_add(self->base[a], vec_set(swing.f[0] * float_cos(RADIANS(phase + self->time * swing.f[1])),
                swing.f[2] * float_cos(RADIANS(phase + self->time * swing.f[1]) - 1.5707963f), 0.0f, 0.0f))));
            func_0024DF98(&self->ropes[b], 0, func_0024F548(vec_add(self->base[b], vec_set(swing.f[0] * float_cos(RADIANS(phase + self->time * swing.f[1])),
                swing.f[2] * float_cos(RADIANS(phase + self->time * swing.f[1]) - 1.5707963f), 0.0f, 0.0f))));
            func_0024DF98(&self->ropes[a], func_0024DC20(&self->ropes[a]) - 2, func_0024DE10(&self->ropes[b], 0));
        }
    } else if (func_002604C8() == 62) {
        f32 count = 20.0f; /* matching device: set before the calls */
        f32 speed;

        swing.v = dvt_send_read_value(D_0051B1D0[0], D_0051B1E0[0], vec_unit_w());
        turn.v = dvt_send_read_value(D_0051B1F0[0], D_0051B200[0], vec_unit_w());
        speed = turn.f[0] * self->time;
        for (i = 0; i < 20; i++) {
            f32 angle = i * 6.2831851f / count + speed;

            func_0024DF98(&self->ropes[i], 0, func_0024F548(vec_set(swing.f[0] + swing.f[2] * float_cos(angle),
                swing.f[1] + swing.f[3] * float_cos(angle - 1.5707963f), 0.0f, 0.0f)));
        }
    } else if (func_002604C8() == 21) {
        s32 k;

        four = D_0051B210;
        turn.v = dvt_send_read_value(D_0051B220[0], D_0051B230[0], vec_unit_w());
        for (k = 0; k < 4u; k++) {
            f32 phase = k * 180.0f;
            s32 a = four.first[k];
            s32 b = a + 1;

            func_0024DF98(&self->ropes[a], 0, func_0024F548(vec_add(self->base[a], vec_set(turn.f[0] * float_cos(RADIANS(phase + self->time * turn.f[1])),
                turn.f[2] * float_cos(RADIANS(phase + self->time * turn.f[1]) - 1.5707963f), 0.0f, 0.0f))));
            func_0024DF98(&self->ropes[b], 0, func_0024F548(vec_add(self->base[b], vec_set(turn.f[0] * float_cos(RADIANS(phase + self->time * turn.f[1])),
                turn.f[2] * float_cos(RADIANS(phase + self->time * turn.f[1]) - 1.5707963f), 0.0f, 0.0f))));
            func_0024DF98(&self->ropes[a], func_0024DC20(&self->ropes[a]) - 2, func_0024DE10(&self->ropes[b], 0));
        }
    } else if (func_002604C8() == 72) {
        turn.v = dvt_send_read_value(D_0051B240[0], D_0051B250[0], vec_unit_w());
        for (i = 2; i < 32; i++) {
            f32 phase = i * 333.0f;

            func_0024DBA8(&self->ropes[i], 0.02f);
            func_0024DF98(&self->ropes[i], 0, func_0024F548(vec_add(self->base[i], vec_set(turn.f[0] * float_cos(RADIANS(phase + self->time * turn.f[1])),
                turn.f[2] * float_cos(RADIANS(phase + self->time * turn.f[1]) - 1.5707963f), 0.0f, 0.0f))));
        }
    } else {
        func_002604C8();
    }
}

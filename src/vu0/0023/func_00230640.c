#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 row[4];
} Matrix;

typedef struct {
    u8 pad0[0x40];
    s32 unk40;
} Body;

typedef struct {
    u8 pad0[0x37A0];
    f32 unk37A0;
    f32 unk37A4;
    f32 unk37A8;
    f32 unk37AC;
    f32 unk37B0;
    f32 unk37B4;
    f32 unk37B8;
    u8 pad37BC[0x4026];
    u16 unk77E2;
    u8 pad77E4[0xC];
    VecUnion unk77F0;
    VecUnion unk7800;
    VecUnion unk7810[2];
    VecUnion unk7830[2];
} __attribute__((aligned(64))) Runner; /* the address arithmetic of unk7810 and unk7830 shows the alignment */

f32 float_cos(f32);
s128 sound_play(s32);
void mat_turn_x(Matrix *, f32);
void mat_turn_y(Matrix *, f32);
void mat_turn_z(Matrix *, f32);
f32 random_fraction_signed(void);
s64 random_int_positive(void);
f32 random_fraction(void);
void func_00228D80(char *);
void func_00228D90(s128 *);
void func_00228D98(f32);
Matrix *motion_bone_matrix(s32, s128);
extern s128 D_00487FA0[2][3];
extern s128 D_00488000[2];
extern s128 D_00518660[], D_00518670[], D_00518690[], D_005186A0[], D_005186B0[], D_005186C0[], D_005186D0[];
extern char D_00518680[];
extern u16 D_00535490;
extern f32 D_00535494, D_00535498, D_0053549C, D_005354A0, D_005354A4;
extern Matrix D_005C25D0, D_005C2610, D_005C2650, D_005C2690;
extern s128 D_005C26D0;

/* Moves the joints that the animation leaves alone: swinging parts by the sine of a phase, and three parts on springs. */
void func_00230640(Body *body, Runner *self) {
    Matrix a;
    Matrix b;
    Matrix x;
    Matrix y;
    Matrix z;
    Matrix whole;
    Matrix *joint;
    f32 angle;

    joint = motion_bone_matrix(body->unk40, D_00518660[0]);
    self->unk37A0 += 13.0f;
    {
        f32 swing = float_cos(self->unk37A0 * 0.015707961f - 1.5707963f) * 1.5f;

        if (swing < 0.0f) {
            swing = -swing;
        }
        mat_turn_z(&a, swing);
    }
    mat_mul(joint, joint, &a);
    joint = motion_bone_matrix(body->unk40, D_00518670[0]);
    self->unk37A8 += 13.0f;
    mat_turn_z(&b, float_cos(self->unk37A8 * 0.015707961f - 1.5707963f) * 0.2f);
    mat_mul(joint, joint, &b);
    if (D_00535490 == 0) {
        D_00535490 = 1;
        D_005C26D0 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        func_00228D80(D_00518680);
        func_00228D98(0.015707961f);
        func_00228D90(&D_005C26D0);
    }
    if (self->unk77E2 == 1) {
        s32 i;

        self->unk77E2 = 0;
        sound_play(0x1141);
        sound_play(0x1C2);
        sound_play(0x1D2);
        self->unk77F0.f[2] = 1.539374f;
        self->unk77F0.f[1] = random_fraction_signed();
        for (i = 0; i < 2; i++) {
            f32 up, side;

            up = random_fraction() * 0.1f + 0.6f;
            if ((s32) (random_int_positive() & 1)) {
                up = -up;
            }
            side = random_fraction() * 0.1f + 0.37f;
            if ((s32) (random_int_positive() & 1)) {
                side = -side;
            }
            self->unk7810[i].v = vec_set(0.0f, up, side, 0.0f);
        }
    }
    self->unk7800.v = vec_scale(self->unk7800.v, D_00535498);
    self->unk77F0.v = vec_add(self->unk77F0.v, self->unk7800.v);
    self->unk7800.f[0] -= self->unk77F0.f[0] / D_00535494;
    self->unk7800.f[1] -= self->unk77F0.f[1] / D_00535494;
    self->unk7800.f[2] -= self->unk77F0.f[2] / D_00535494;
    mat_set_scale(&D_005C25D0, 1.0f);
    mat_turn_x(&D_005C2610, self->unk77F0.f[0]);
    mat_turn_y(&D_005C2650, self->unk77F0.f[1]);
    mat_turn_z(&D_005C2690, self->unk77F0.f[2]);
    mat_mul(&D_005C25D0, &D_005C2610, &D_005C2690);
    mat_mul(&D_005C25D0, &D_005C2650, &D_005C25D0);
    {
        Matrix *back = motion_bone_matrix(body->unk40, D_00518690[0]);

        mat_mul(back, back, &D_005C25D0);
    }
    {
        s32 i;

        for (i = 0; i < 2; i++) {
            Matrix *ear;

            self->unk7830[i].v = vec_scale(self->unk7830[i].v, D_005354A4);
            self->unk7810[i].v = vec_add(self->unk7810[i].v, self->unk7830[i].v);
            self->unk7830[i].f[1] -= self->unk7810[i].f[1] / D_0053549C;
            self->unk7830[i].f[2] -= self->unk7810[i].f[2] / D_005354A0;
            mat_set_scale(&whole, 1.0f);
            mat_turn_x(&x, self->unk7810[i].f[0]);
            mat_turn_y(&y, self->unk7810[i].f[1]);
            mat_turn_z(&z, self->unk7810[i].f[2]);
            mat_mul(&whole, &x, &z);
            mat_mul(&whole, &y, &whole);
            switch (i) {
            case 0:
                ear = motion_bone_matrix(body->unk40, D_005186A0[0]);
                break;
            case 1:
                ear = motion_bone_matrix(body->unk40, D_005186B0[0]);
                break;
            default:
                ear = NULL;
                break;
            }
            mat_mul(ear, ear, &whole);
        }
    }
    joint = motion_bone_matrix(body->unk40, D_005186C0[0]);
    self->unk37B0 += 13.0f;
    mat_turn_z(&whole, float_cos(self->unk37B0 * 0.015707961f - 1.5707963f) * 0.1f);
    mat_mul(joint, joint, &whole);
    joint = motion_bone_matrix(body->unk40, D_005186D0[0]);
    self->unk37B4 += 13.0f;
    mat_turn_z(&z, float_cos(self->unk37B4 * 0.015707961f - 1.5707963f) * 0.04f);
    mat_mul(joint, joint, &z);
    {
        f32 most = 0.3f;
        s32 i;

        self->unk37B8 += 13.0f;
        for (i = 0; i < 2; i++) {
            s32 k;

            for (k = 0; k < 3; k++) {
                joint = motion_bone_matrix(body->unk40, D_00487FA0[i][k]);
                angle = most * float_cos(self->unk37B8 * 0.015707961f - 1.5707963f);
                mat_turn_z(&y, angle);
                mat_mul(joint, joint, &y);
            }
            angle *= 3.0f;
            joint = motion_bone_matrix(body->unk40, D_00488000[i]);
            mat_turn_y(&x, angle);
            mat_mul(joint, joint, &x);
        }
    }
}

/* matching device: these three functions stand together in the game, and they have to be compiled together. When
   func_00316460 starts the file, the assembler writes a second lwc1 in the place of a lui (docs/matching-notes.md,
   "What still differs"). */
#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"
#include "futsaru_records.h"

void mat_turn_x(s32, f32);
void mat_turn_y(s32, f32);
void mat_turn_z(s32, f32);
f32 func_0031B9D8(s32, s32);
f32 angle_wrap_turn(f32);
void *motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, s32);

/* Matching device: retain the alias with float stores so the pointer is fetched after setting the angles. */
extern union { f32 f; void *p; } D_004D9EC8[];
extern M2C_UNK D_005244F0[];
extern M2C_UNK D_00524500[];

#define FLT(o) M2C_FIELD(arg0, f32 *, o)

void func_00316070(void *arg0, void *arg1) {
    VecUnion delta;
    f32 height;
    f32 angle;

    void *source;
    s128 rotZ[4], rotX[4], rotY[4];
    struct { Pair64 row[4]; } matrix;

    if (M2C_FIELD(arg0, s32 *, 0xC0) == 5 && (M2C_FIELD(arg0, s32 *, 0x10) & 0x70000))
        return;
    if (!(M2C_FIELD(arg0, s32 *, 0x10) & 0x102) && ((u32) (M2C_FIELD(arg0, s32 *, 4) - 6) >= 4U) && !(M2C_FIELD(arg0, s32 *, 0x1F8) & 0xF0)) {
        source = motion_bone_matrix(M2C_FIELD(arg1, s32 *, 0x40), M2C_FIELD((void *)D_005244F0, s128 *, 0));
        matrix = *(__typeof__(matrix) *)source;
        mat_identity(rotZ);
        mat_identity(rotX);
        mat_identity(rotY);
        angle = angle_wrap_turn(func_0031B9D8(0, M2C_FIELD(arg0, s32 *, 0xC4)) - M2C_FIELD(arg0, f32 *, 0x94));
        if (angle < 1.1780972f || angle > 5.105088f) {
            if (angle > 3.1415926f)
                angle -= 6.2831851f;
            FLT(0x2A0) = -angle * 0.48f;
            FLT(0x2A4) = angle * 0.66f;
            height = M2C_FIELD(D_004D9EC8[0].p, f32 *, 0x1A4);
            angle = -60.0f;
            if (!(height > 60.0f))
                angle = -height;
            FLT(0x2A8) = angle * 0.025f;
        } else {
            FLT(0x2A0) = 0.0f;
            FLT(0x2A4) = 0.0f;
            FLT(0x2A8) = 0.0f;
        }
        delta.v = vec_sub(M2C_FIELD(arg0, s128 *, 0x2A0), M2C_FIELD(arg0, s128 *, 0x2B0));
        FLT(0x2B0) += delta.f[0] * 0.1f;
        FLT(0x2B4) += delta.f[1] * 0.1f;
        FLT(0x2B8) += delta.f[2] * 0.1f;
        mat_turn_z((s32) &rotZ, FLT(0x2B8));
        mat_turn_x((s32) &rotX, M2C_FIELD(arg0, f32 *, 0x2B0));
        mat_turn_y((s32) &rotY, M2C_FIELD(arg0, f32 *, 0x2B4));
        mat_mul(&matrix, &matrix, rotZ);
        mat_mul(&matrix, &matrix, rotX);
        mat_mul(&matrix, &matrix, rotY);
        motion_bone_turn(M2C_FIELD(arg1, s32 *, 0x40), M2C_FIELD((void *)D_00524500, s128 *, 0), (s32) &matrix);
    }
}

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s32 loops;
    /* 0x04 */ f32 speed;
    /* 0x08 */ s32 unk8[2];
    /* 0x10 */ s128 name;
} Motion; /* size 0x20 */

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ f32 unk50;
    /* 0x54 */ u8 pad54[0xC];
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ s32 point;
} Shape;

typedef struct {
    s32 motion;
    f32 speed;
    s32 unk8[2];
} Queued; /* size 0x10 */

typedef struct {
    /* 0x000 */ s32 lastMotion;
    /* 0x004 */ s32 motion;
    /* 0x008 */ s32 flags;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 next;
    /* 0x01C */ s32 queued;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ f32 time;
    /* 0x028 */ f32 speed;
    /* 0x02C */ f32 length;
    /* 0x030 */ f32 blendLeft;
    /* 0x034 */ f32 blendTime;
    /* 0x038 */ u8 pad38[0x8];
    /* 0x040 */ Queued queue[4];
    /* 0x080 */ Shape *shape;
    /* 0x084 */ void *body;
    /* 0x088 */ s32 player;
    /* 0x08C */ u8 pad8C[0x8];
    /* 0x094 */ f32 angle;
    /* 0x098 */ u8 pad98[0x14];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ u8 padB8[0x8];
    /* 0x0C0 */ s32 kind;
    /* 0x0C4 */ s32 unkC4;
    /* 0x0C8 */ u8 padC8[0x44];
    /* 0x10C */ void *ground;
    /* 0x110 */ u8 pad110[0xD0];
    /* 0x1E0 */ f32 unk1E0;
    /* 0x1E4 */ u8 pad1E4[0x14];
    /* 0x1F8 */ s32 unk1F8;
    /* 0x1FC */ u8 pad1FC[0x34];
    /* 0x230 */ f32 unk230;
    /* 0x234 */ u8 pad234[0x20];
    /* 0x254 */ f32 unk254;
} Actor;

typedef struct {
    u8 pad0[0xAC];
    f32 unkAC;
} Course;

extern Motion D_004D86E0[];
extern f32 D_004D9E9C[];
extern Course *D_00535C38;
extern u8 *D_00535A80;

/* The caller, func_003158D8, also passes what is drawn; neither function uses it. */
void func_00316458(Actor *self, void *draw) {
    self->time = 0.0f;
}

/* The remainder of x / n. */
static inline s32 int_mod(s32 x, s32 n) {
    return x % n;
}

/* What a player (AFTER_RECORD(0x15790) bytes each) has in one of the places (0x130 bytes each). */
static inline s32 kind_of(s32 player, s32 which) {
    s32 offset;

    which = int_clamp(which, 0, 5);
    offset = player * AFTER_RECORD(0x15790) + which * 0x130;
    return *(s32 *) (offset + (s32) D_00535A80 + AFTER_RECORD(0x1538C));
}

/* Chooses the motion that follows from the state of the actor. */
void func_00316460(Actor *self, void *draw) {
    f32 turn;
    f32 r;
    f32 factor;
    s32 times;
    s32 index;

    if (self->flags & 1) {
        return;
    }
    if (self->unk10 & 0x100) {
        self->flags |= 1;
        self->motion = 14;
        self->speed = D_004D86E0[14].speed;
        return;
    }
    if (self->unk10 & 2) {
        if (self->unk1F8 & 0x1000) {
            self->motion = 0x64;
            self->queue[0].motion = 0x66;
        }
        if (self->unk1F8 & 0x2000) {
            self->motion = 0x63;
            self->queue[0].motion = 0x65;
        }
        self->flags |= 1;
        self->queue[0].speed = D_004D86E0[self->queue[0].motion].speed;
        self->queue[1].motion = -1;
        self->speed = D_004D86E0[self->motion].speed;
        self->next = 1;
        self->queued = 1;
        self->unk1F8 &= ~0x3000;
        return;
    }
    if (self->unk10 & 0x40) {
        if (self->unk1F8 & 0x8000) {
            self->motion = 0x79;
        }
        if (self->unk1F8 & 0x10000) {
            self->motion = 0x7A;
        }
        if (self->unk1F8 & 0x20000) {
            self->motion = 0x7B;
        }
        self->flags |= 1;
        self->speed = D_004D86E0[self->motion].speed;
        self->unk1F8 &= ~0x38000;
        return;
    }
    if (self->unk10 & 0x80) {
        if (self->unk1F8 & 0x40000) {
            self->motion = 0x7C;
        }
        if (self->unk1F8 & 0x80000) {
            self->motion = 0x7D;
        }
        self->unk1F8 &= ~0xC0000;
        self->flags |= 1;
        self->speed = D_004D86E0[self->motion].speed * 1.5f;
        return;
    }
    if (self->unk10 & 0x200) {
        if (self->unkC & 0x198408) {
            if (self->unkC & 0x8) {
                self->motion = 0x9C;
            }
            if (self->unkC & 0x400) {
                self->motion = 0xA9;
            }
            if (self->unkC & 0x8000) {
                self->motion = 0xB0;
            }
            if (self->unkC & 0x10000) {
                self->motion = 0xB1;
            }
            if (self->unkC & 0x80000) {
                self->motion = 0xB6;
            }
            if (self->unkC & 0x100000) {
                self->motion = 0xB7;
            }
            self->speed = D_004D86E0[self->motion].speed;
        } else {
            if (self->unkC & 0x10) {
                self->motion = 0x9D;
                self->queue[0].motion = 0x9E;
            }
            if (self->unkC & 0x20) {
                self->motion = 0x9F;
                self->queue[0].motion = 0xA0;
            }
            if (self->unkC & 0x40) {
                self->motion = 0xA1;
                self->queue[0].motion = 0xA2;
            }
            if (self->unkC & 0x80) {
                self->motion = 0xA3;
                self->queue[0].motion = 0xA4;
            }
            if (self->unkC & 0x100) {
                self->motion = 0xA7;
                self->queue[0].motion = 0xA8;
            }
            if (self->unkC & 0x200) {
                self->motion = 0xA5;
                self->queue[0].motion = 0xA6;
            }
            if (self->unkC & 0x800) {
                self->motion = 0xAA;
                self->queue[0].motion = 0xAB;
            }
            if (self->unkC & 0x1000) {
                self->motion = 0xAC;
                self->queue[0].motion = 0xAD;
            }
            if (self->unkC & 0x2000) {
                self->motion = 0xAC;
                self->queue[0].motion = 0xAE;
            }
            if (self->unkC & 0x4000) {
                self->motion = 0xAC;
                self->queue[0].motion = 0xAF;
            }
            if (self->unkC & 0x20000) {
                self->motion = 0xB2;
                self->queue[0].motion = 0xB3;
            }
            if (self->unkC & 0x40000) {
                self->motion = 0xB4;
                self->queue[0].motion = 0xB5;
            }
            self->speed = D_004D86E0[self->motion].speed;
            self->queue[0].speed = D_004D86E0[self->queue[0].motion].speed;
            self->queue[1].motion = -1;
            self->next = 1;
            self->queued = 1;
        }
        self->flags |= 1;
        return;
    }
    if (!(self->unkB4 & 0x2000000)) {
        if (self->unk1E0 == 0.0f) {
            if (!(self->unkB4 & 3)) {
                if (self->motion != 4 && self->motion != 5 && self->shape->unk50 < D_00535C38->unkAC && self->queued == 0) {
                    self->motion = 4;
                    self->speed = D_004D86E0[4].speed;
                }
                if (!(self->motion >= 4 && self->motion <= 9)) {
                    self->unk14++;
                    self->motion = 1;
                    if (self->unk14 > FRAMES(1800) && self->queued == 0) {
                        r = random_unit() * 4.0f;
                        if (r < 1.0f) {
                            self->motion = 1;
                        } else if (r >= 1.0f && r < 2.0f) {
                            self->motion = 8;
                        } else if (r >= 2.0f && r < 3.0f) {
                            self->motion = 9;
                        } else {
                            self->motion = 6;
                        }
                        self->unk14 = 0;
                    }
                    self->speed = D_004D86E0[self->motion].speed;
                } else if (self->unk20 != 0) {
                    self->unk20 = 0;
                    self->motion = 1;
                }
                if (self->motion == 1 && self->kind == 5) {
                    self->motion = 10;
                    self->speed = D_004D86E0[10].speed;
                }
            } else if (!(self->motion >= 0x6F && self->motion <= 0x72)) {
                self->motion = self->shape->point + 0x6F;
                self->speed = D_004D86E0[self->motion].speed;
            }
        } else if (self->unkB4 & 2) {
            self->motion = 3;
            self->speed = D_004D86E0[3].speed * self->unk1E0 * 0.66666663f;
        } else if ((self->unkB4 & 0x10000) && !(self->unk1F8 & 0x100000)) {
            self->motion = 3;
            self->speed = D_004D86E0[3].speed * self->unk1E0 * 0.66666663f;
        } else {
            self->motion = 2;
            if (self->unkC & 0x1) {
                self->motion = 0xB;
            }
            if (self->unkC & 0x2) {
                self->motion = 0xC;
            }
            if (self->unkC & 0x4) {
                self->motion = 0xD;
            }
            self->speed = D_004D86E0[self->motion].speed;
        }
    }
    if (self->unk10 & 1) {
        self->motion = self->shape->point + 0x1B;
        self->queue[0].motion = self->shape->point + 0x1D;
        self->speed = D_004D86E0[self->motion].speed;
        self->queue[0].speed = D_004D86E0[self->queue[0].motion].speed;
        self->queue[1].motion = -1;
        self->next = 1;
        self->queued = 1;
        self->flags |= 1;
        return;
    }
    if (self->unk10 & 4) {
        if (self->flags & 0x4) {
            self->motion = 0x5B;
        }
        if (self->flags & 0x8) {
            self->motion = 0x5C;
        }
        if (self->flags & 0x10) {
            self->motion = 0x5D;
        }
        if (self->flags & 0x20) {
            self->motion = 0x5E;
        }
        if (self->flags & 0x40) {
            self->motion = 0x62;
        }
        if (self->flags & 0x80) {
            self->motion = 0x5F;
        }
        if (self->flags & 0x100) {
            self->motion = 0x60;
        }
        if (self->flags & 0x200) {
            self->motion = 0x61;
        }
        if (self->flags & 0x400) {
            self->motion = 0x62;
        }
        if (self->flags & 0x7FC) {
            self->flags |= 1;
            self->speed = D_004D86E0[self->motion].speed * 1.5f;
            if (self->flags & 0x30) {
                /* The game stores the same value twice. */
                self->speed = D_004D86E0[self->motion].speed;
                self->speed = D_004D86E0[self->motion].speed;
            }
            if (self->flags & 0x18C) {
                self->speed = D_004D86E0[self->motion].speed * 2.0f;
            }
        }
        if (self->flags & 0x8000) {
            self->motion = 0x15;
            self->queue[0].motion = 0x16;
            self->queue[1].motion = 0x17;
        }
        if (self->flags & 0x10000) {
            self->motion = 0x12;
            self->queue[0].motion = 0x13;
            self->queue[1].motion = 0x14;
        }
        if (self->flags & 0x20000) {
            self->motion = 0xF;
            self->queue[0].motion = 0x10;
            self->queue[1].motion = 0x11;
        }
        if (self->flags & 0x40000) {
            self->motion = 0x18;
            self->queue[0].motion = 0x19;
            self->queue[1].motion = 0x1A;
        }
        if (self->flags & 0x78000) {
            self->flags |= 1;
            self->speed = D_004D86E0[self->motion].speed * 2.0f;
            self->queue[0].speed = D_004D86E0[self->queue[0].motion].speed * 2.0f;
            self->queue[1].speed = D_004D86E0[self->queue[1].motion].speed * 2.0f;
            self->queue[2].motion = -1;
            self->next = 1;
            self->queued = 1;
        }
        return;
    }
    if (self->unk10 & 8) {
        times = 0;
        index = kind_of(self->player, int_mod(self->unkC4 - 1, 5));
        factor = D_004D9E9C[index];
        if (self->flags & 0x4000000) {
            self->motion = 0x73;
            times = 4;
        }
        if (self->flags & 0x8000000) {
            self->motion = 0x74;
            times = 4;
        }
        if (self->flags & 0x10000000) {
            self->motion = 0x75;
            times = 2;
        }
        if (self->flags & 0x20000000) {
            self->motion = 0x76;
            times = 2;
        }
        if (self->flags & 0x40000000) {
            self->motion = 0x77;
            times = 4;
        }
        if (self->flags & 0x80000000) {
            self->motion = 0x78;
            times = 2;
        }
        if (times != 0) {
            self->flags |= 1;
            self->speed = D_004D86E0[self->motion].speed * times * factor;
            return;
        }
    }
    if ((self->unk10 & 0x10) && !(self->unk1F8 & 0x4000)) {
        turn = angle_wrap_turn(self->unk254 - self->angle);
        if (turn > 0.39269909f && turn <= 1.1780972f) {
            self->motion = self->shape->point + 0x3F;
        } else if (turn > 1.1780972f && turn <= 1.9634953f) {
            self->motion = self->shape->point + 0x57;
        } else if (turn > 1.9634953f && turn <= 2.7488933f) {
            self->motion = self->shape->point + 0x4F;
        } else if (turn > 2.7488933f && turn <= 3.5342917f) {
            self->motion = self->shape->point + 0x47;
        } else if (turn > 3.5342917f && turn <= 4.3196893f) {
            self->motion = self->shape->point + 0x4B;
        } else if (turn > 4.3196893f && turn <= 5.1050878f) {
            self->motion = self->shape->point + 0x53;
        } else if (turn > 5.1050878f && turn <= 5.8904858f) {
            self->motion = self->shape->point + 0x37;
        } else {
            self->motion = self->shape->point + 0x2F;
        }
        self->flags |= 1;
        self->speed = D_004D86E0[self->motion].speed * 4.0f;
        self->unk1F8 |= 0x4000;
    }
    if ((self->unk10 & 0x20) && !(self->unk1F8 & 0x4000)) {
        turn = angle_wrap_turn(self->unk254 - self->angle);
        if (turn > 0.39269909f && turn <= 1.1780972f) {
            if (self->unk230 < 1.5f) {
                self->motion = self->shape->point + 0x45;
            } else if (self->unk230 < 2.0f) {
                self->motion = self->shape->point + 0x43;
            } else {
                self->motion = self->shape->point + 0x41;
            }
        } else if (turn > 1.1780972f && turn <= 1.9634953f) {
            self->motion = self->shape->point + 0x59;
        } else if (turn > 1.9634953f && turn <= 2.7488933f) {
            self->motion = self->shape->point + 0x51;
        } else if (turn > 2.7488933f && turn <= 3.5342917f) {
            self->motion = self->shape->point + 0x49;
        } else if (turn > 3.5342917f && turn <= 4.3196893f) {
            self->motion = self->shape->point + 0x4D;
        } else if (turn > 4.3196893f && turn <= 5.1050878f) {
            self->motion = self->shape->point + 0x55;
        } else if (turn > 5.1050878f && turn <= 5.8904858f) {
            if (self->unk230 < 1.5f) {
                self->motion = self->shape->point + 0x3D;
            } else if (self->unk230 < 2.0f) {
                self->motion = self->shape->point + 0x3B;
            } else {
                self->motion = self->shape->point + 0x39;
            }
        } else {
            if (self->unk230 < 1.5f) {
                self->motion = self->shape->point + 0x35;
            } else if (self->unk230 < 2.0f) {
                self->motion = self->shape->point + 0x33;
            } else {
                self->motion = self->shape->point + 0x31;
            }
        }
        self->speed = D_004D86E0[self->motion].speed * 1.5f;
        self->unk10 &= ~0x20;
        self->unk1F8 |= 0x4000;
        self->flags |= 1;
        return;
    }
    if (self->unk10 & 0x10000) {
        if (self->flags & 0x80000) {
            self->motion = 0x7E;
        }
        if (self->flags & 0x100000) {
            self->motion = 0x7F;
        }
        self->flags |= 1;
        self->speed = D_004D86E0[self->motion].speed * 2.0f;
        return;
    }
    if (self->unk10 & 0x20000) {
        self->flags |= 1;
        self->speed = D_004D86E0[0x80].speed;
        self->motion = 0x80;
        return;
    }
    if (self->unk10 & 0x40000) {
        self->motion = 0x88;
        self->flags |= 1;
        self->speed = D_004D86E0[0x88].speed * 2.0f;
        return;
    }
    if (self->unk10 & 0x80000) {
        if (self->flags & 0x2000000) {
            self->motion = 0x8A;
            self->flags |= 1;
            self->speed = D_004D86E0[0x8A].speed;
        }
        if (self->flags & 0x1000000) {
            self->motion = 0x89;
            self->flags |= 1;
            self->speed = D_004D86E0[0x89].speed;
        }
        if (self->flags & 0x200000) {
            self->motion = 0x87;
            self->flags |= 1;
            self->speed = D_004D86E0[0x87].speed * 1.5f;
        }
        if (self->flags & 0x400000) {
            self->motion = 0x81;
            self->queue[0].motion = 0x83;
            self->queue[1].motion = 0x85;
        }
        if (self->flags & 0x800000) {
            self->motion = 0x82;
            self->queue[0].motion = 0x84;
            self->queue[1].motion = 0x86;
        }
        if (self->flags & 0xC00000) {
            self->flags |= 1;
            self->speed = D_004D86E0[self->motion].speed;
            self->queue[0].speed = D_004D86E0[self->queue[0].motion].speed;
            self->queue[1].speed = D_004D86E0[self->queue[1].motion].speed;
            self->queue[2].motion = -1;
            self->next = 1;
            self->queued = 1;
        }
    }
    if (self->unk1F8 & 0xF0) {
        if (self->unk1F8 & 0x10) {
            self->motion = 0x67;
        }
        if (self->unk1F8 & 0x20) {
            self->motion = 0x68;
        }
        if (!(self->unk1F8 & 0x30)) {
            if (self->unk1F8 & 0x40) {
                self->motion = 0x69;
            }
            if (self->unk1F8 & 0x80) {
                self->motion = 0x6A;
            }
        } else {
            self->speed = self->shape->unk64 * 10.0f;
        }
        if (self->unk1F8 & 0xC0) {
            self->speed = self->shape->unk60 * 10.0f;
        }
        self->unkB4 |= 4;
        return;
    }
    if (self->unk1F8 & 0xF00) {
        if (self->unk1F8 & 0x100) {
            self->motion = 0x6B;
        }
        if (self->unk1F8 & 0x200) {
            self->motion = 0x6C;
        }
        if (self->unk1F8 & 0x400) {
            self->motion = 0x6D;
        }
        if (self->unk1F8 & 0x800) {
            self->motion = 0x6E;
        }
        self->speed = D_004D86E0[self->motion].speed * 2.0f;
    }
}

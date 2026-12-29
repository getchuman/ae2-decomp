#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

typedef struct {
    f32 x, y, z;
} Vec3;

/* What func_00254FD0 shows of its two arguments. The names are guesses. */
typedef struct {
    s128 moved, before, pos;
    u8 pad30[0x21D0];
} Side; /* size 0x2200 */

typedef struct {
    u8 pad0[0x362A0];
    s128 unk362A0;
    u8 pad362B0[0x80];
    Side sides[2];
    u8 pad3A730[0x2A40];
    s32 unk3D170;
} World;

typedef struct {
    u8 pad0[0x10];
    s32 body[4];
    s32 kind;
    s32 time;
    s32 unk28;
    s32 side;
} Mark;

typedef struct {
    u8 pad0[0xB0];
    s128 unkB0;
} View;

extern World D_0048E300;
extern s32 D_004C4580[];
extern s128 D_0048D550[];
extern s128 D_0048D560[];
extern Vec3 D_0048D570;
extern View D_005D1350;
extern s128 D_0051B300[];
extern s128 D_0051B310[];
extern s128 D_0051B320[];
extern s128 D_0051B330[];
extern s128 D_0051B340[];
extern s128 D_0051B350[];
void func_001C93B8(void *, s128);
s128 func_0020BE98(s128, s128, s128);
void func_00221D88(s32, s32);
void func_00222458(s32, Vec3 *);
void func_00222B70(s32, f32, f32, f32);
void func_00222BC8(s32, s32);
u16 func_002286F8(void *, s32, void *);
void func_002287F0(void *, s128);
void func_00228838(void *, s128);
s128 func_002289A8(void *);
void func_00254DB8(void);
void func_00254F40(World *, Mark *, s32);
s32 func_002812C0(s128, s128, s128, f32);

/* (0, 0, 0, 1). As a function, it is evaluated before the other arguments of func_0020BE98. */
static inline s128 unit_w(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf0" : "=r"(r));
    return r;
}

/* One step of a mark above one of the two sides. */
void func_00254FD0(World *self, Mark *mark) {
    VecUnion m[4];
    VecUnion pos;
    Vec3 color;
    f32 size;
    s128 *offset;

    func_00254DB8();
    mark->time++;
    switch (mark->kind) {
    case 0x99:
        if (D_004C4580[0] == 2) {
            if (mark->side == 0) {
                func_00228838(mark->body, vec_add(self->sides[mark->side].pos, func_0020BE98(D_0051B300[0], D_0051B310[0], unit_w())));
            } else {
                func_00228838(mark->body, vec_add(self->sides[mark->side].pos, func_0020BE98(D_0051B320[0], D_0051B330[0], unit_w())));
            }
        } else if (D_004C4580[0] == 1) {
            func_00228838(mark->body, func_0020BE98(D_0051B340[0], D_005D1350.unkB0, unit_w()));
        }
        break;
    case 0x9A:
        if (mark->time >= 40) {
            func_00254F40(self, mark, 0x9B);
        }
        break;
    case 0x9B:
        break;
    case 0x9C:
    case 0x9D:
        if (mark->kind == 0x9C) {
            func_00228838(mark->body, vec_add_xyz(vec_with_w(D_0048E300.unk362A0, 1.0f), D_0048D550[0]));
        } else if (self->unk3D170 == mark->side) {
            func_00228838(mark->body, self->sides[self->unk3D170].pos);
        } else {
            mat_set_scale(m, 0.0f);
            func_002286F8(mark->body, 1, m);
        }
        if (mark->time == 5) {
            func_002812C0(D_0051B350[0], func_002289A8(mark->body), 0, 1.0f);
        }
        if (self->unk3D170 == mark->side) {
            offset = D_0048D560;
            pos.v = func_002289A8(mark->body);
            pos.v = vec_add(pos.v, *offset);
            func_00222B70(mark->unk28, pos.f[0], pos.f[1], pos.f[2]);
            color.x = D_0048D570.x;
            color.y = D_0048D570.y;
            color.z = D_0048D570.z;
            func_00222458(mark->unk28, &color);
            func_00222BC8(mark->unk28, 1);
        } else {
            func_00221D88(mark->unk28, 0);
        }
        break;
    }
    func_002287F0(mark->body, vec_set(0.0f, 1.0f, 0.0f, 0.0f));
    pos.v = vec_set(0.0f, (f32) (D_003B20A0.unk44 * 2) * 3.1415926f * 0.0055555553f, 0.0f, 0.0f);
    mat_identity(m);
    func_001C93B8(m, pos.v);
    func_002286F8(mark->body, 3, m);
    size = 1.0f;
    if (mark->kind == 0x9A) {
        if (!(D_003B20A0.unk44 & 3)) {
            size = 0.0f;
        }
    } else if (mark->kind == 0x9B) {
        size = 0.0f;
    } else if (mark->kind == 0x9C) {
        size = 2.0f;
    }
    mat_set_scale(m, size);
    func_002286F8(mark->body, 2, m);
}

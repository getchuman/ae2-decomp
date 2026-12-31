#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef union {
    f32 f[4][4];
    s64 l[8];
} Matrix;                      /* copied in halves of a row, as the game does it */
typedef struct {
    s128 at;
    s128 normal;
    s128 unk20;
    s128 color;
} Corner;
typedef struct {
    s64 l[8];
} CornerCopy;
typedef struct {
    u8 header[0x20];
    union {
        Corner corner[4];
        CornerCopy copy[4];
    } part;
} Packet; /* size 0x120 */
typedef struct {
    u8 pad0[0x10];
    s32 texture;               /* 0x10 */
    u8 pad14[0xC];
    CornerCopy copy[4];        /* 0x20 */
} Letter;
typedef struct {
    u8 pad0[0x40];
    VecUnion kind;             /* 0x40 */
    u8 pad50[0x22];
    s16 language;              /* 0x72 */
    u8 pad74[0x18C];
    Matrix unk200;
    u8 pad240[0x80];
    Matrix unk2C0;
    Matrix unk300;
    u8 pad340[0x20];
    s16 count;                 /* 0x360 */
    u8 pad362[2];
#ifdef VERSION_SCPS_15025
    Letter *letters[35];       /* 0x364 */
    Matrix places[32];         /* 0x3F0 */
#else
    Letter *letters[195];      /* 0x364 */
    Matrix places[192];        /* 0x670 */
    s8 text[192];              /* 0x3670 */
#endif
    Handle model;              /* 0x3730 */
    VecUnion unk3740;
    VecUnion unk3750;
    s128 unk3760;
} Staff;
typedef struct {
    u8 pad0[0x40];
    s32 model;                 /* 0x40 */
} Owner;
typedef struct {
    f32 v[12];
} Row;
typedef union {
    s128 v;
    char text[16];
} Name;

Handle AutoModel_Alloc(s32, s32);
s128 dvt_send_read_value(s128, s128, s128);
void mat_from_angles(Matrix *, s128);
void *func_002240D8(s32);
void func_00224138(void *, s32);
void func_00224158(void *, s32, s32);
void func_00224180(void (*)(Staff *), Staff *);
void func_00226200(Staff *);
s128 func_0023A6A0(u8);
s32 window_exists(void *);
Matrix *motion_bone_matrix(s32, s128);
s32 texture_find(s128);
int snprintf(char *, u32, const char *, ...);
extern s128 D_003F0500[], D_003F0510[], D_003F0520[], D_003F0530[], D_003F0540[], D_003F0550[], D_003F0560[], D_003F0570[], D_003F0580[];
extern VecUnion D_003F0590, D_00556010;
extern s128 D_00517380[], D_00517390[], D_005173A0[], D_005173B0[], D_005173C0[], D_005173D0[], D_005173E0[], D_005173F0[], D_00517400[], D_00517410[], D_00517420[], D_00517430[], D_00517440[], D_00517450[], D_00517460[], D_00517470[], D_00517480[], D_00517490[], D_005174A0[], D_005174B0[], D_005174C0[], D_005174D0[], D_005174E0[], D_005174F0[], D_00517500[], D_00517510[], D_00517520[], D_00517530[], D_00517540[], D_00517550[], D_00517560[], D_00517570[], D_00517580[], D_00517590[], D_005175A0[], D_005175B0[], D_005175C0[], D_005175D0[], D_005175E0[], D_005175F0[], D_00517600[], D_00517610[], D_00517620[], D_00517630[], D_00517640[], D_00517650[], D_00517660[], D_00517670[], D_00517680[], D_00517690[], D_005176B0[], D_005176C0[];
extern u32 D_00535388;
#ifdef VERSION_SCPS_15025
extern f32 D_JP_00510434;
#endif
extern f32 D_00535378, D_0053537C, D_00535380, D_00535384, D_0053538C;
extern const char D_00535390[];

/* vec_equal with the result of the comparison in the register of one operand. The name is a guess. */
static inline s32 vec_equal_to(s128 a, s128 *b) {
    s128 e = *b;
    s64 parts;

    __asm__("pceqw %0,%1,%2" : "=r"(e) : "r"(a), "r"(e));
    __asm__("ppach %0,$0,%1" : "=r"(parts) : "r"(e));
    __asm__("nor %0,$0,%1" : "=r"(parts) : "r"(parts));
    return parts == 0;
}

/* The offset of a line by the name of the staff. The meaning is a guess. */
static inline f32 adjust(Staff *self, s128 *base, s32 size) {
    Name key;
    char *text = key.text;
    s128 other = unit_w();
    s128 first = *base;

    key = (Name) { (s128) 0 };
    snprintf(text, size, D_00535390, &self->unk3750.v);
    return low_float(prot3w(dvt_send_read_value(first, key.v, other)));
}

/* Draws the names of the staff letter by letter. */
void func_002264A8(Owner *owner, Staff *self) {
    s32 kind;

    window_exists(self);
    if (D_00535388 != D_003B20A0.frame) {
        D_00535388 = D_003B20A0.frame;
        D_003F0500[0] = dvt_send_read_value(D_00517380[0], D_00517390[0], unit_w());
        D_003F0510[0] = dvt_send_read_value(D_005173A0[0], D_005173B0[0], unit_w());
        D_003F0520[0] = dvt_send_read_value(D_005173C0[0], D_005173D0[0], unit_w());
        D_003F0560[0] = dvt_send_read_value(D_005173E0[0], D_005173F0[0], unit_w());
        D_003F0570[0] = dvt_send_read_value(D_00517400[0], D_00517410[0], unit_w());
        D_003F0580[0] = dvt_send_read_value(D_00517420[0], D_00517430[0], unit_w());
        D_00556010.v = dvt_send_read_value(D_00517440[0], D_00517450[0], unit_w());
        D_00535384 = D_00556010.f[0];
        D_003F0590.v = dvt_send_read_value(D_00517460[0], D_00517470[0], unit_w());
    }
    if (D_003B20A0.map == 0x77) {
        switch (self->language) {
        case 0:
            self->unk3740.v = D_00517480[0];
            self->unk3750.v = D_00517490[0];
            break;
        case 1:
            self->unk3740.v = D_005174A0[0];
            self->unk3750.v = D_005174B0[0];
            break;
        case 2:
            self->unk3740.v = D_005174C0[0];
            self->unk3750.v = D_005174D0[0];
            break;
        case 3:
            self->unk3740.v = D_005174E0[0];
            self->unk3750.v = D_005174F0[0];
            break;
        case 4:
            self->unk3740.v = D_00517500[0];
            self->unk3750.v = D_00517510[0];
            break;
        case 5:
            self->unk3740.v = D_00517520[0];
            self->unk3750.v = D_00517530[0];
            break;
#ifndef VERSION_SCPS_15025
        case 6:
            self->unk3740.v = D_00517540[0];
            self->unk3750.v = D_00517550[0];
            break;
        case 7:
            self->unk3740.v = D_00517560[0];
            self->unk3750.v = D_00517570[0];
            break;
        case 8:
            self->unk3740.v = D_00517580[0];
            self->unk3750.v = D_00517590[0];
            break;
        case 9:
            self->unk3740.v = D_005175A0[0];
            self->unk3750.v = D_005175B0[0];
            break;
#endif
        }
    } else {
        self->unk3740.v = D_005175C0[0];
        self->unk3750.v = D_005175D0[0];
    }
#ifdef VERSION_SCPS_15025
    if (!vec_equal(self->kind.v, D_005175E0[0])) {
        kind = 0x21;
    } else {
        kind = 0x22;
    }
    if (vec_equal(self->kind.v, D_005175F0[0])) {
        kind = 0x23;
    }
    if (vec_equal_to(self->kind.v, D_00517600)) {
        kind = 0x23;
    }
    if (vec_equal(self->kind.v, D_00517610[0])) {
        kind = 0x24;
    }
    if (vec_equal(self->kind.v, D_00517620[0])) {
        kind = 0x25;
    }
#else
    kind = 0x21;
    if (vec_equal(self->kind.v, D_005175E0[0])) {
        kind = 0x22;
    }
    if (vec_equal(self->kind.v, D_005175F0[0])) {
        kind = 0x23;
    }
    if (vec_equal_to(self->kind.v, D_00517600)) {
        kind = 0x23;
    }
    if (vec_equal(self->kind.v, D_00517610[0])) {
        kind = 0x24;
    }
    if (vec_equal(self->kind.v, D_00517620[0])) {
        kind = 0x25;
    }
#endif
    if (kind == 0x25) {
        self->unk3740.v = D_00517630[0];
        self->unk3750.v = D_00517640[0];
        self->unk2C0 = *motion_bone_matrix(owner->model, D_00517650[0]);
        func_00224180(func_00226200, self);
        return;
    }
    if (kind == 0x22 || kind == 0x23 || kind == 0x24) {
        if (!window_exists(&self->model)) {
            self->model = AutoModel_Alloc(0x123, 10);
        }
        if (self->count != 0) {
#ifdef VERSION_SCPS_15025
            f32 count = self->count;
            s32 i;

#else
            Row width_row, height_row;
            s32 starts[12];
            Row *widths = &width_row, *heights = &height_row;
            s32 i;

#endif
#ifndef VERSION_SCPS_15025
            if (kind == 0x22) {
                D_0053538C = 0.7f;
            } else if (kind == 0x24) {
                D_0053538C = 0.47f;
            } else {
                D_0053538C = 1.0f;
            }
            if (self->count < 10) {
                D_0053538C *= D_003F0590.f[0];
            } else if (self->count < 32) {
                D_0053538C *= D_003F0590.f[1];
            }
#endif
            func_00224158(func_002240D8(1), 0x42, 10);
            {
                void *packet = func_002240D8(1);

                func_00224138(packet, texture_find(D_00517660[0]));
            }
            func_00224180(func_00226200, self);
            func_00224158(func_002240D8(1), 0x42, 0x48);
#ifndef VERSION_SCPS_15025
            func_00224158(func_002240D8(1), 0x47, 0x30000);
#endif
            if (self->count != 0) {
                func_00224138(func_002240D8(1), self->letters[0]->texture);
            }
#ifdef VERSION_SCPS_15025
            {
#else
            {
                f32 x, y, down;
                s32 n = 0; /* matching device: set here and again below; with one of the two the loop gets other registers */
                s32 k, used, j;

                n = k = i = 0;
                x = y = 0.0f;
                used = 0;
                for (; i < self->count; i++, k++) {
                    if (self->text[k] == '^' || i == self->count - 1) {
                        widths->v[n] = -(x * D_0053538C * 0.5f) * 0.03125f;
                        heights->v[n] = y;
                        n++;
                        y += 0.5f;
                        x = 0.0f;
                        used = 0;
                    } else {
                        if (used == 0) {
                            starts[n] = i;
                        }
                        used++;
                        x += low_float(prot3w(func_0023A6A0(self->text[k])));
                    }
                }
                down = 0.0f;
                y = n * 0.5f;
                y *= -0.5f;
                for (j = 0; j < n; j++) {
                    heights->v[j] = y + down + adjust(self, D_00517670, 16);
                    down += 0.5f;
                }
            }
            {
                s32 line = 0;
                f32 x = widths->v[line];
                f32 y = heights->v[line];
                f32 depth = 0.0f;

#endif
                for (i = 0; i < self->count; i++) {
#ifdef VERSION_SCPS_15025
                    f32 at = i;
#endif
                    Matrix *base;
                    s128 world[4];
                    s128 corners[4];
                    Matrix turn, scale, place, out;
                    VecInts screen[4];
                    Matrix wide, big;
                    f32 half;
                    s32 j;

#ifndef VERSION_SCPS_15025
                    if (self->text[i] == '^') {
                        line++;
                        x = widths->v[line];
                        y = heights->v[line];
                        depth = 0.0f;
                        continue;
                    }
#endif
                    if (kind == 0x22) {
                        base = motion_bone_matrix(owner->model, D_00517680[0]);
                    } else if (kind == 0x23) {
                        base = motion_bone_matrix(owner->model, D_00517690[0]);
                    } else {
                        base = 0;
                        if (kind == 0x24) {
                            base = &self->unk200;
                        }
                    }
                    self->unk2C0 = *base;
                    mat_identity(&place);
#ifdef VERSION_SCPS_15025
                    if (kind == 0x22) {
                        D_0053538C = 0.7f;
                    } else if (kind == 0x24) {
                        D_0053538C = 0.47f;
                    } else {
                        D_0053538C = 1.0f;
                    }
                    if (self->count < 10) {
                        D_0053538C *= D_003F0590.f[0];
                    } else if (self->count < 32) {
                        D_0053538C *= D_003F0590.f[1];
                    }
                    ((s128 *) &place)[3] = vec_set(-(D_0053538C * count) * 0.5f + at * D_0053538C, 0.0f, D_JP_00510434, 1.0f);
#else
                    ((s128 *) &place)[3] = vec_set(x, y, low_float(pcpyud_a0(dvt_send_read_value(D_005176B0[0], D_005176C0[0], vec_set(0.0f, 0.0f, -0.6f, 0.0f)))) + depth, 1.0f);
                    depth -= 0.010f;
                    x += low_float(prot3w(func_0023A6A0(self->text[i]))) * 0.03125f * D_0053538C;
#endif
                    if (kind == 0x22) {
                        mat_set_scale(&scale, D_00535378);
                        mat_from_angles(&turn, D_003F0510[0]);
                        ((s128 *) &turn)[3] = D_003F0500[0];
                    } else if (kind == 0x23) {
                        mat_set_scale(&scale, D_0053537C);
                        mat_from_angles(&turn, D_003F0540[0]);
                        ((s128 *) &turn)[3] = D_003F0530[0];
                    } else if (kind == 0x24) {
                        mat_set_scale(&scale, D_00535380);
                        mat_from_angles(&turn, self->unk3760);
                        ((s128 *) &turn)[3] = D_003F0560[0];
                    }
                    wide = turn;
                    if (kind == 0x22) {
                        mat_set_scale(&big, 0.65f);
                    } else if (kind == 0x23) {
                        mat_set_scale(&big, 0.71f);
                    } else if (kind == 0x24) {
                        mat_set_scale(&big, 0.69f);
                    }
                    mat_mul(&self->unk300, &wide, &big);
                    mat_mul(&out, &scale, &place);
                    mat_mul(&out, &turn, &out);
                    mat_mul(&out, base, &out);
                    half = D_0053538C * 0.5f;
                    corners[0] = vec_set(-half, -half, 0.0f, 1.0f);
                    corners[1] = vec_set(half, -half, 0.0f, 1.0f);
                    corners[2] = vec_set(-half, half, 0.0f, 1.0f);
                    corners[3] = vec_set(half, half, 0.0f, 1.0f);
                    for (j = 0; j < 4; j++) {
                        world[j] = mat_apply(&self->places[i], corners[j]);
                    }
                    self->places[i] = out;
                    for (j = 0; j < 4; j++) {
                        screen[j].v = screen_point_any(world[j]);
                    }
                    if (screen[0].w[0] > -100 && screen[0].w[0] < 612 && screen[1].w[0] < 612 && screen[1].w[0] >= -99) {
                        Packet *packet = func_002240D8(1);
                        Letter *letter;
                        s128 normal;

                        letter = self->letters[i];
                        packet->part.copy[0] = letter->copy[0];
                        packet->part.copy[1] = letter->copy[1];
                        packet->part.copy[2] = letter->copy[2];
                        packet->part.copy[3] = letter->copy[3];
                        for (j = 0; j < 4; j++) {
                            packet->part.corner[j].at = world[j];
                        }
                        normal = vec_normalize(vec_cross(vec_sub(packet->part.corner[1].at, packet->part.corner[0].at), vec_sub(packet->part.corner[2].at, packet->part.corner[0].at)));
                        for (j = 0; j < 4; j++) {
                            packet->part.corner[j].normal = normal;
                        }
                        if (kind == 0x22) {
                            for (j = 0; j < 4; j++) {
                                packet->part.corner[j].color = D_003F0520[0];
                            }
                        } else if (kind == 0x24) {
                            for (j = 0; j < 4; j++) {
                                packet->part.corner[j].color = D_003F0580[0];
                            }
                        } else if (kind == 0x23) {
                            if (self->count == 1) {
                                for (j = 0; j < 4; j++) {
                                    packet->part.corner[j].color = D_003F0550[0];
                                }
                            } else {
                                for (j = 0; j < 4; j++) {
                                    packet->part.corner[j].color = vec_set(128.0f, 10.0f, 10.0f, 128.0f);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

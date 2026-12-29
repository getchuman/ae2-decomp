#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    VecUnion pos, normal, uv, color;
} Vertex;
typedef struct {
    s128 header, unk10;
    Vertex corners[4];
} Quad;
/* A net of 10 by 8 points. The names are guesses. */
typedef struct {
    VecUnion points[10][8];
    u8 pad500[0xA00];
    VecUnion normals[10][8];
} Net;

void *func_002240D8(s32);
void func_00224138(void *, s32);
void func_00224158(void *, s32, s32);
s32 func_0034BE40(s128);

extern s128 D_005187B0[];
extern f32 D_005354B0;
extern f32 D_005354B4;

static inline void copy_xyz(VecUnion *to, VecUnion *from) {
    to->f[0] = from->f[0];
    to->f[1] = from->f[1];
    to->f[2] = from->f[2];
}

/* Draws the squares of a net. */
void func_00231CB8(Net *net) {
    VecUnion a, b, c, d;
    void *quad;
    s32 i, j;

    quad = func_002240D8(1);
    func_00224138(quad, func_0034BE40(D_005187B0[0]));
    func_00224158(func_002240D8(1), 0x42, 10);
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 7; j++) {
            Quad *quad = func_002240D8(1);

            copy_xyz(&a, &net->points[i][j]);
            copy_xyz(&b, &net->points[i][j + 1]);
            copy_xyz(&c, &net->points[i + 1][j]);
            copy_xyz(&d, &net->points[i + 1][j + 1]);
            a.f[3] = b.f[3] = c.f[3] = d.f[3] = 0.0f;
            quad->corners[0].pos.v = a.v;
            quad->corners[1].pos.v = b.v;
            quad->corners[2].pos.v = c.v;
            quad->corners[3].pos.v = d.v;
            copy_xyz(&quad->corners[0].normal, &net->normals[i][j]);
            copy_xyz(&quad->corners[1].normal, &net->normals[i][j + 1]);
            copy_xyz(&quad->corners[2].normal, &net->normals[i + 1][j]);
            copy_xyz(&quad->corners[3].normal, &net->normals[i + 1][j + 1]);
            quad->corners[0].normal.v = vec_scale(quad->corners[0].normal.v, D_005354B4);
            quad->corners[1].normal.v = vec_scale(quad->corners[1].normal.v, D_005354B4);
            quad->corners[2].normal.v = vec_scale(quad->corners[2].normal.v, D_005354B4);
            quad->corners[3].normal.v = vec_scale(quad->corners[3].normal.v, D_005354B4);
            quad->corners[0].uv.v = vec_set(j * D_005354B0, i * D_005354B0, 1.0f, 0.0f);
            quad->corners[1].uv.v = vec_set((j + 1) * D_005354B0, i * D_005354B0, 1.0f, 0.0f);
            quad->corners[2].uv.v = vec_set(j * D_005354B0, (i + 1) * D_005354B0, 1.0f, 0.0f);
            quad->corners[3].uv.v = vec_set((j + 1) * D_005354B0, (i + 1) * D_005354B0, 1.0f, 0.0f);
            quad->corners[0].color.v = vec_set(128.0f, 128.0f, 128.0f, 0.0f);
            quad->corners[1].color.v = vec_set(128.0f, 128.0f, 128.0f, 0.0f);
            quad->corners[2].color.v = vec_set(128.0f, 128.0f, 128.0f, 0.0f);
            quad->corners[3].color.v = vec_set(128.0f, 128.0f, 128.0f, 0.0f);
        }
    }
}

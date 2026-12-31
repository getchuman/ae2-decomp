#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "gs_vertex.h"
#include "version.h"

s32 func_00203EC0(s32, s128, s32, f32);

extern s32 D_00536608;

s32 func_00204018(s32 packet, s32 mode, f32 fppacket, f32 fpmode) {
    s128 corner, right, bottom;
    s128 stepX, stepY, pos;
    s32 i, j;

    matrix_push();
    matrix_identity();
    matrix_rotate_z(fppacket * (f32) D_00536608);
    corner = mat_apply(matrix_top(), vec_set(-1.0f, -1.0f, 0.0f, 0.0f));
    right = mat_apply(matrix_top(), vec_set(1.0f, -1.0f, 0.0f, 0.0f));
    bottom = mat_apply(matrix_top(), vec_set(-1.0f, 1.0f, 0.0f, 0.0f));
    matrix_pop();
    stepX = vec_scale(vec_sub(right, corner), 0x1.555554p-5f);
    stepY = vec_scale(vec_sub(bottom, corner), 0x1.c71c7p-5f);
    M2C_FIELD(packet, s64 *, 0) = 0x48;
    M2C_FIELD(packet, s64 *, 8) = 0x42;
    packet += 0x10;
    M2C_FIELD(packet, s64 *, 0) = 0x54;
    M2C_FIELD(packet, s64 *, 8) = 0;
    packet += 16;

    /* Matching device: read the two row coordinates through memory. */
    pos = corner;
    for (i = 0; i < 18; i++) {
        s128 start = pos;
        s32 y = (s32)(((f32)i * 0x1.c71c7p-5f - 0.5f) * SCREEN_HEIGHT);
        s32 next = (s32)(((f32)(i + 1) * 0x1.c71c7p-5f - 0.5f) * SCREEN_HEIGHT);
        for (j = 0; j < 25; j++) {
            s32 x = (s32)(((f32)j * 0x1.555554p-5f - 0.5f) * 512.0f);
            packet = func_00203EC0(packet, pos, mode, fpmode);
            gs_vertex((GsVertex *)packet, x, M2C_FIELD(&y, s32 *, 0), j ? 5 : 13);
            packet += 16;
            packet = func_00203EC0(packet, vec_add(pos, stepY), mode, fpmode);
            gs_vertex((GsVertex *)packet, x, M2C_FIELD(&next, s32 *, 0), j ? 5 : 13);
            packet += 16;
            pos = vec_add(pos, stepX);
        }
        pos = vec_add(start, stepY);
    }
    return packet;
}

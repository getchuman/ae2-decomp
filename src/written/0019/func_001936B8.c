#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "gs_packet.h"
#include "version.h"

s32 packet_open_direct(s32);
void packet_close(s32, s32);
extern s64 D_003DD4E0[];

/* The size of the picture that is drawn into. */
#define WIDTH EUROPE(512, 256)
#define HEIGHT EUROPE(448, 256)

void func_001936B8(f32 part) {
    VecUnion color;
    VecUnion scale;
    s32 step, i;
    s64 blend, texture;
    f32 light;

    if (part > 1.0f) {
        part = 1.0f;
    }
    light = 1.0f - part * 0.6f;
    step = part * 256.0f;
    scale.v = vec_set(light, light, light, 1.0f);
    texture = ((s32)((D_003DD4E0[0] & 0x1FF) << 5)) | 0x664020000LL;
    blend = 0xFF - (s32)(part * 63.0f);
    blend <<= 56;
    for (i = 0; i < 3; i++) {
        GsEntry *packet = (GsEntry *)packet_open_direct(0x13);
        s32 shift = (i + 1) * step;

        packet[0].l[0] = 0x100000000000800ALL;
        packet[0].l[1] = 0xE;
        packet[1].l[0] = texture;
        packet[1].l[1] = 7;
        packet[2].l[0] = 0x376;
        packet[2].l[1] = 0;
        packet[3].l[0] = 0x303030;
        packet[3].l[1] = 0x3D;
        packet[4].l[0] = blend;
        packet[4].l[1] = 0xA;
        switch (i) {
        case 0:
            color.v = vec_set(16.0f, 16.0f, 96.0f, 128.0f);
            break;
        case 1:
            color.v = vec_set(16.0f, 96.0f, 16.0f, 128.0f);
            break;
        case 2:
        default:
            color.v = vec_set(96.0f, 16.0f, 16.0f, 128.0f);
            break;
        }
        color.v = vec_set(42.0f, 42.0f, 42.0f, 128.0f);
        color.v = vec_to_int(vec_mul(color.v, scale.v));
        packet[5].l[0] = (u32)((color.w[3] << 24) | (color.w[2] << 16) | (color.w[1] << 8) | color.w[0]);
        packet[5].l[1] = 1;
        packet[6].l[0] = 0x8000000068LL;
        packet[6].l[1] = 0x43;
        packet[7].l[0] = ((shift + 8) << 16) | (shift + 8);
        packet[8].l[0] = (2048 - HEIGHT / 2) * 16 << 16 | (2048 - WIDTH / 2) * 16;
        packet[9].l[0] = ((SCREEN_HEIGHT * 16 + 8 - shift) << 16) | (0x2008 - shift);
        packet[10].l[0] = (2048LL + HEIGHT / 2) * 16 << 16 | (2048 + WIDTH / 2) * 16;
        packet[7].l[1] = 3;
        packet[8].l[1] = 5;
        packet[10].l[1] = 5;
        packet[9].l[1] = 3;
        packet_close((s32)&packet[11], 1);
    }
}

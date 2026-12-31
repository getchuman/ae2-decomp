#include "common.h"
#include "mmi.h"
#include "sprite.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"

typedef struct {
    u8 pad[0x80];
    void *points;
    void *data;
    int side;
    u8 gap[8];
    float angle;
    u8 rest[0x2C];
    int id;
} Actor;

f32 float_cos(f32);
int func_002F9B38(int);
int func_00318088(Actor *);
f32 func_0031B9D8(int, int);
Sprite *func_003268B8(int, s128, s128, s128, int);
int func_0032CEE8(int, int, int, int, int, int);
f32 angle_wrap_turn(f32);

extern Actor *D_004D9EC8[];
extern int D_004DAF40[][5];
extern int D_004DAF68[];
extern void *D_00535A80;
extern void *D_00535C38;

#define SELECTED(i) M2C_MEMBER((u8 *)D_00535C38 + (i) * 64, int *, 0x371C)
#define TARGET D_004D9EC8[SELECTED(obj->side)]
#define IS_TARGET (obj->id == SELECTED(0) || obj->id == SELECTED(1))

void func_003229E0(Actor *obj) {
    int edges = 0;
    int side, id, sprite;
    s128 pos, center;
    float x, y, srcX, srcY, cx, cy, size, alpha, scale, angle, offset;

    if (M2C_MEMBER(D_00535A80, int *, 0xC0) != 11) {
        side = obj->side;
        id = func_00318088(obj) - 1;
        pos = M2C_MEMBER(obj->points, s128 *, 0xB0);
        if (low_word(prot3w(pcpyud_a0(pos)))) {
            pos = M2C_MEMBER(obj->points, s128 *, 0xC0);
            if (low_word(prot3w(pcpyud_a0(pos))))
                return;
        }
        srcX = low_float(pos);
        srcY = low_float(prot3w(pos));
        center = M2C_MEMBER(D_004D9EC8[0]->data, s128 *, 0xD0);
        cx = low_float(center);
        cy = low_float(prot3w(center));
        if (IS_TARGET) {
            size = 17.6f;
        } else if (side == M2C_MEMBER(D_00535C38, int *, 0x34)) {
            float dir = func_0031B9D8(TARGET->id, obj->id);
            void *game = D_00535C38;

            angle = angle_wrap_turn(D_004D9EC8[M2C_MEMBER((u8 *)game + obj->side * 64, int *, 0x371C)]->angle - dir + 3.1415926f);
            if (angle > 5.4977866f || angle <= 0.78539813f) {
                if (!func_0032CEE8(TARGET->id, obj->id, 0, obj->side, 0, 1))
                    size = 26.399998f;
                else
                    size = 33.0f;
            } else {
                size = 22.0f;
            }
        } else {
            size = 22.0f;
        }
        x = srcX;
        y = srcY;
        if (x < 0.05f) {
            x = 0.05f;
            y += (cy - y) * float_abs((x - srcX) / (cx - srcX));
            edges = 1;
        }
        if (x > 0.95f) {
            x = 0.95f;
            y = srcY + (cy - srcY) * float_abs((srcX - x) / (srcX - cx));
            edges |= 2;
        }
        if (y < 0.05f) {
            x += (cx - x) * float_abs((0.05f - y) / (cy - y));
            y = 0.05f;
            edges |= 4;
        }
        if (y > 0.75f) {
            x += (cx - x) * float_abs((y - 0.75f) / (y - cy));
            y = 0.75f;
            edges |= 8;
        }
        if (edges && id == 4)
            return;
        alpha = !edges ? 128.0f : 64.0f;
        scale = 1.0f;
        if (IS_TARGET && edges) {
            size = 33.0f;
            alpha = 128.0f;
            scale = 1.5f;
        }
        func_003268B8(D_004DAF40[side][id],
                      vec_set(x, y * 0.5f, size * 0.001953125f, size * 0.5f * EUROPE(0.0022321428f, 0.001953125f)),
                      vec_words(0, 0, 32, 32), vec_set(128.0f, 128.0f, 128.0f, alpha), 30);
        if (obj->id != SELECTED(side))
            return;
        sprite = func_002F9B38(side) ? 128 : D_004DAF68[side];
        offset = !side ? x - 0.046875f : x + 0.046875f;
        angle = (D_003B20A0.frame * 5 % 180U) * 3.1415926f * 0.0055555553f - 1.5707963f;
        func_003268B8(sprite,
                      vec_set(offset, (y + float_cos(angle) * 5.0f * EUROPE(0.0022321428f, 0.001953125f) - EUROPE(0.035714284f, 0.03125f)) * 0.5f, 0.0625f, EUROPE(0.035714284f, 0.03125f)),
                      vec_words(0, 0, 32, 32), vec_set(128.0f, 128.0f, 128.0f, 128.0f), side + 31);
        func_003268B8(101,
                      vec_set(x, y * 0.5f, scale * 22.0f * 0.001953125f, scale * EUROPE(0.0022321428f, 0.001953125f) * 11.0f),
                      vec_words(0, 0, 32, 32), vec_set(128.0f, 128.0f, 128.0f, 128.0f), 29 - side);
        /* Matching device: keep the last call from becoming a tail jump. */
    }
}

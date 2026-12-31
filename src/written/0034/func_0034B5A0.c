#include "texture_block.h"
#include "version.h"

extern s32 D_005FE7E0[];

void func_0034B560(void);

/* A corner of a rectangle in the coordinates of the graphics chip. */
typedef union {
    struct {
        s32 x, y, z, w;
    };
    s128 v;
} Point;

static inline void point_set(Point *p, s32 x, s32 y, s32 z, s32 w) {
    p->x = x;
    p->y = y;
    p->z = z;
    p->w = w;
}

/* A map of the texture memory: a square for every block, and a larger one for every block that was used. The corners are
   computed, but nothing draws them. */
void func_0034B5A0(void) {
    Point corners[4];
    s32 i, j;

    for (i = 0; i < D_005FE7E0[1]; i += D_00536750[i].size) {
        for (j = i; j < i + D_00536750[i].size; j++) {
            s32 x, y, height, x0, y0;

            if (i == j) {
                x = i % 16 * 8 + 16;
                y = i / 16 * 8 + 128;
                height = 8;
            } else {
                x = j % 16 * 8 + 16;
                y = j / 16 * 8 + 134;
                height = 2;
            }
            x0 = (x + 0x700) << 4;
            y0 = (y + (2064 - SCREEN_HEIGHT / 2)) << 4;
            point_set(&corners[0], x0, y0, -1, 0);
            point_set(&corners[1], x0 + 112, y0, -1, 0);
            point_set(&corners[2], x0, y0 + (height << 4) - 16, -1, 0);
            point_set(&corners[3], x0 + 112, y0 + (height << 4) - 16, -1, 0);
        }
    }
    for (i = 0; i < D_005FE7E0[1]; i++) {
        s32 x = i % 16 * 8 + 16;
        s32 y = i / 16 * 8 + 128;

        if (D_00536750[i].count) {
            s32 x0 = ((x + 0x700) << 4) - 16;
            s32 y0 = ((y + (2064 - SCREEN_HEIGHT / 2)) << 4) - 16;
            s32 x1 = ((x + 0x700) << 4) + 144;
            s32 y1 = ((y + (2064 - SCREEN_HEIGHT / 2)) << 4) + 144;

            point_set(&corners[0], x0, y0, -1, 0);
            point_set(&corners[1], x1, y0, -1, 0);
            point_set(&corners[2], x0, y1, -1, 0);
            point_set(&corners[3], x1, y1, -1, 0);
        }
    }
    func_0034B560();
}

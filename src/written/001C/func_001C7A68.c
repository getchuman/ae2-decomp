#include "common.h"

void func_001B2608(s32, s128, s32);
s32 func_001C79D8(void);
/* Matching device: retain the order of the two point writes. */
typedef struct { volatile f32 x; volatile s32 y; s32 z; } Pt;
typedef struct { s32 a, b, c, d; f32 e; s32 p; s32 n; s32 pad[4]; } Part;
typedef struct { s128 v; s8 f10; f32 f14; Part s[2]; Pt t[2][8]; } Ribbon;
Ribbon *func_001C7930(void);
extern s32 D_00534F3C;
extern s32 D_00552850[];

Ribbon *func_001C7A68(s128 arg0) {
    Ribbon *p = func_001C7930();
    s32 j;
    s32 i;
    if (p != 0) {
        func_001B2608(D_00534F3C, arg0, (s32)p);
        p->f10 = 1;
        p->v = arg0;
        p->f14 = 60.0f;
        for (i = 0; i < 2; i++) {
            Part *q = &p->s[i];
            q->a = 0;
            q->b = 2;
            q->p = (s32)p->t[i];
            q->c = 0;
            q->d = 0;
            if (i == 0) {
                q->e = 1.0f;
            } else {
                q->e = 255.0f;
            }
            q->n = 8;
            for (j = 0; j < 2; j++) {
                p->t[i][j].x = j;
                p->t[i][j].y = 0;
            }
        }

        D_00552850[0] = func_001C79D8();
        return p;
    }
    return p;
}

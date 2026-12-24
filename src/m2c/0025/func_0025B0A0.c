#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"

s128 func_0024F548(s128);
void func_0025AEC0(s32, s128, s128, s128, f32);
void func_0025AFE8(s32, void *);
#include "mmi.h"
#include "vu0.h"
typedef struct { s128 at; s32 kind; u8 pad[0xEC]; } Spot;
extern Spot D_004C9470[];
extern s128 D_0051B920[], D_0051B930[], D_0051B940[], D_0051B950[], D_0051B960[], D_0051B970[];

typedef union { s128 r[4]; f32 f[16]; s32 w[16]; } Mtx4;
void func_0025B0A0(s32 arg0) {
    s32 i;
    VecInts point;

    for (i = 0; i < 32; i++) {
        Spot *e = &D_004C9470[i];
        point.v = screen_point_any(func_0024F548(e->at));
        switch (e->kind) {
        case 0x99:
            func_0025AEC0(arg0, D_0051B920[0], D_0051B930[0], e->at, 0.1f);
            break;
        case 0x9A:
            func_0025AEC0(arg0, D_0051B940[0], D_0051B950[0], e->at, 1.0f);
            break;
        case 0x9B:
            func_0025AEC0(arg0, D_0051B960[0], D_0051B970[0], e->at, 1.0f);
            break;
        case 0x9C:
            func_0025AFE8(arg0, e);
            break;
        }
    }
}

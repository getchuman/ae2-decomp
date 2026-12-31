#include "common.h"
#include "game.h"

void pack_free(s128);
void scene_stop(s32);
void func_00221EF8(void);
extern s128 D_0051C5A0[];
extern s128 D_0051C5B0[];
extern s128 D_0051C5C0[];
extern s128 D_0051C5D0[];
extern s128 D_0051C5E0[];
extern s128 D_0051C5F0[];
extern s128 D_0051C600[];
extern s128 D_0051C610[];
extern s128 D_0051C620[];
extern s128 D_0051C630[];
extern s128 D_0051C640[];
extern s128 D_0051C650[];
extern s128 D_0051C660[];
extern s128 D_0051C670[];

void func_00263520(s32 unused) {
    func_00221EF8();
    pack_free(D_0051C5A0[0]);
    pack_free(D_0051C5B0[0]);
    pack_free(D_0051C5C0[0]);
    pack_free(D_0051C5D0[0]);
    pack_free(D_0051C5E0[0]);
    pack_free(D_0051C5F0[0]);
    pack_free(D_0051C600[0]);
    pack_free(D_0051C610[0]);
    pack_free(D_0051C620[0]);
    pack_free(D_0051C630[0]);
    pack_free(D_0051C640[0]);
    pack_free(D_0051C650[0]);
    pack_free(D_0051C660[0]);
    pack_free(D_0051C670[0]);
    scene_stop(D_003B20A0.map | 0x1C0000);
}

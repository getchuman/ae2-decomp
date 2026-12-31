#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

void pack_load_2(s128);
void map_request(s32);
s32 map_next(void);
void scene_start(s32);
void channel_set_volume(s32, s32, s32);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_001D3BF0(void);
s32 window_exists(s32);
void func_0024B3D0(s128, s128, s32, s128);
void func_0025E628(s32);
void func_00263520(s32);
void func_00263650(s32, s32);
void func_00279DF0(void);
void effects_unload(void);
void arrs_clear(void);
void covers_init(void);

typedef struct { s128 f0; s128 f10; } T0048D250;
extern T0048D250 D_0048D250;
extern M2C_UNK D_0048DF00[];
extern s128 D_0051C680;
extern s128 D_0051C690;
extern s128 D_0051C6A0;

void func_002636D8(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    void *temp_s1;
    temp_s1 = (void *)D_0048DF00 + (M2C_FIELD(arg0, s32 *, BY_VERSION(0x434, 0x424)) * 0xC0);
    func_0025E628((s32) temp_s1);
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x430, 0x420)) = (s32) (M2C_FIELD(arg0, s32 *, BY_VERSION(0x430, 0x420)) + 1);
    temp_v1 = M2C_FIELD(arg0, s32 *, BY_VERSION(0x42C, 0x41C));
    switch (temp_v1) {
    case 0x64:
        channel_set_volume(1, 0, FRAMES(0x3C));
        if ((window_exists(arg0 + 0x20) == 0) && (window_exists(arg0 + 0x30) == 0) && (window_exists(arg0 + 0x10) == 0)) {
            func_00263650(arg0, 0x65);
            return;
        }
    default:
        return;
    case 0x65:
        arrs_clear();
        /* matching device: the original loads the vector twice across this store. */
        D_0048D250.f0 = (s128) M2C_FIELD(temp_s1, volatile s128 *, 0x40);
        D_0048D250.f10 = vec_add(M2C_FIELD(temp_s1, s128 *, 0x40), vec_set(20.0f, 0.0f, 0.0f, 0.0f));
        func_00263520(arg0);
        func_00263650(arg0, 0x67);
        return;
    case 0x67:
        if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x430, 0x420)) == 0xA) {
            func_00263650(arg0, 0x69);
            return;
        }
        break;
    case 0x69:
        if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x430, 0x420)) == 0xA) {
            func_001D3BF0();
            effects_unload();
            func_00279DF0();
            covers_init();
            map_request(M2C_FIELD(temp_s1, s32 *, 0x60));
            temp_v0 = map_next();
            D_003B20A0.map = temp_v0;
            scene_start(temp_v0 | 0x80000);
            pack_load_2(M2C_FIELD(temp_s1, s128 *, 0x20));
            pack_load_2(M2C_FIELD(temp_s1, s128 *, 0x30));
            pack_load_2(D_0051C680);
            func_001D3BC0();
            func_001D29B8(0);
            func_0024B3D0(D_0051C690, D_0051C6A0, 6, (s128) 0);
            func_00263650(arg0, 0x6B);
            return;
        }
        break;
    case 0x6B:
        if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x430, 0x420)) == 0xA) {
            func_00263650(arg0, 0x6D);
            return;
        }
        break;
    case 0x6D:
        if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x430, 0x420)) == 0xA) {
            M2C_FIELD(arg0, s32 *, BY_VERSION(0x428, 0x418)) = 1;
        }
        break;
    }
}

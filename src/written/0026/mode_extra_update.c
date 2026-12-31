#include "common.h"

void func_0018C830(void);
void func_00193DB0(void);
void screen_effects_draw_first(void);
void screen_effects_draw_last(void);
u32 func_001D3080(void);
void func_001D30E0(void);
void objects_step(s32, s32);
void objects_update(void);
void objects_message6(s32, s32);
void func_00221F70(void);
void func_002241D8(void);
void mode_extra_camera_update(void);
#ifdef VERSION_SCPS_15025
void func_JP_00229378(void);
void func_0022D2B8(void);
void func_0022D3A0(void);
void func_0022D3D8(void);
typedef struct { u64 f0; s64 f8; f32 f10; } T0046AF00;
extern T0046AF00 D_0046AF00;

/* func_0022D1C0 of the American version. */
static inline void extra_step(void) {
    D_0046AF00.f8++;
    D_0046AF00.f10 += 1.0f;
    func_JP_00229378();
    if (D_0046AF00.f0 == 8) {
        goto done;
    }
    if (D_0046AF00.f0 >= 9U) {
        goto later;
    }
    if (D_0046AF00.f0 == 2) {
        goto done;
    }
    if (D_0046AF00.f0 >= 3U) {
        goto done;
    }
    if (D_0046AF00.f0 != 1) {
        return;
    later:
        if (D_0046AF00.f0 == 0x40) {
            goto last;
        }
        if (D_0046AF00.f0 >= 0x41U) {
            goto done;
        }
        if (D_0046AF00.f0 != 0x10) {
            return;
        }
        goto second;
    }
    func_0022D2B8();
    return;
second:
    func_0022D3D8();
    return;
last:
    func_0022D3A0();
done:
    return;
}
#else
void func_0022D1C0(void);
#endif
s128 effects_message(s32);
void stage_draw(s32);
void model_queue_draw(void);
void depth_list_draw_number(s32);

void mode_extra_update(void) {
#ifdef VERSION_SCPS_15025
    extra_step();
#else
    func_0022D1C0();
#endif
    func_0018C830();
    func_00221F70();
    mode_extra_camera_update();
    objects_step(0, 0);
    func_001D3080();
    objects_update();
    objects_message6(0, 0);
    effects_message(5);
    stage_draw(1);
    effects_message(4);
    model_queue_draw();
    func_001D30E0();
    func_002241D8();
    depth_list_draw_number(0);
    screen_effects_draw_first();
    stage_draw(6);
    depth_list_draw_number(1);
    screen_effects_draw_last();
    func_00193DB0();
}

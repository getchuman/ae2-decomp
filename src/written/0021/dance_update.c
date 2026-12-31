#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0020F320(s32);
void func_0020F480(void *);
void func_00213D70(s32);
void func_00214138(s32);
void func_00214208(s32);
void func_00229620(void);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);

void dance_update(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    switch (temp_v0) {
    case 0x272B:
    case 0x272C:
    case 0x272D:
    case 0x272E:
    case 0x272F:
        func_0020F320(arg0);
        break;
    case 0x2733:
        camera_switch(M2C_FIELD(arg0, s32 *, 0x48), 0.0f, 0);
        camera_set_eye(M2C_FIELD(arg0, s32 *, 0x48), vec_add(M2C_FIELD(arg0, s128 *, 0x1B0), vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0x2C4), 0.0f, 0.0f)));
        camera_set_look(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s128 *, 0x1C0));
        break;
    case 0x2731:
        camera_switch(M2C_FIELD(arg0, s32 *, 0x240), 0.0f, 0);
        camera_set_eye(M2C_FIELD(arg0, s32 *, 0x240), M2C_FIELD(arg0, s128 *, 0x250));
        camera_set_look(M2C_FIELD(arg0, s32 *, 0x240), M2C_FIELD(arg0, s128 *, 0x260));
        break;
    case 0x2732:
        break;
    default:
        func_0020F480((void *)arg0);
        break;
    }
    func_00213D70(arg0);
    func_00214208(arg0);
    func_00229620();
    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    if (((u32) (temp_v1 - 0x272B) >= 3U) && (temp_v1 != 0x2732) && (temp_v1 != 0x272F) && (temp_v1 != 0x272E) && (temp_v1 != 0x2733) && (temp_v1 != 0x2731)) {
        func_00214138(arg0);
    }
}

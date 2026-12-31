#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "version.h"

void func_00214458(s32);
void func_00214938(s32, s32);
void func_00214948(s32, s32);
void *func_00224510(s32);
s32 screen_fill(s128);
void func_0026A3F8(s32, s32);
void func_0026A390(s32, s32);
Handle sprite_window_make_picture(void *);
void sprite_window_set_place(s32, s128);
void sprite_window_set_depth(s32, f32);

void func_00215960(s32 arg0) {
  s32 t0;
  Handle c_0;
  VecUnion v_10;
  s128 temp_v0_2;
  s128 temp_v0_3;
  s32 temp_v1;
  temp_v1 = M2C_FIELD(arg0, s32 *, 8);
  switch (temp_v1) {
    case 0x64:
      M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
      M2C_FIELD(arg0, VecUnion *, 0x20).v = vec_set(751.3567f, 3.0f, -274.32276f, 0.0f);
      M2C_FIELD(arg0, VecUnion *, 0x30).v = vec_set(294.694f, -13.0f, -315.32276f, 0.0f);
      if (M2C_FIELD(arg0, s32 *, 0xC) == 0x14) {
      c_0 = sprite_window_make_picture(func_00224510((M2C_FIELD(arg0, s32 *, 0x2B4) == 0) ? BY_VERSION(0x7F, 0x7E) : BY_VERSION(0x80, 0x7F)));
      copy_handle(arg0 + 0x2c0, &c_0);
      func_00214458(arg0 + 0x2C0);
      sprite_window_set_place(arg0 + 0x2C0, vec_set(0.1f, 0.2f, 0.0f, 0.0f));
      t0 = 0x2C0;
      BY_VERSION(func_0026A3F8, func_0026A390)(arg0 + t0, 1);
      sprite_window_set_depth(arg0 + 0x2C0, 65530.0f);
      func_00214938(arg0, 0x67);
    }
      return;

    case 0x67:
      temp_v0_2 = vec_set(282.35672f, 3.0f, -274.32276f, 0.0f);
      v_10.v = temp_v0_2;
      temp_v0_3 = vec_add(M2C_FIELD(arg0, VecUnion *, 0x20).v, vec_scale(vec_sub(temp_v0_2, M2C_FIELD(arg0, VecUnion *, 0x20).v), 0.04f));
      M2C_FIELD(arg0, VecUnion *, 0x20).v = temp_v0_3;
      if (vec_x(vec_distance(v_10.v, temp_v0_3)) < 0.2f) {
      M2C_FIELD(arg0, VecUnion *, 0x20).v = v_10.v;
      func_00214948(arg0, 0x99395);
    }
      break;

  }

}

#include "common.h"
#include "m2c_macros.h"
static inline u8 *element_4(void *base, s32 i) { return (u8 *) (i * 4 + (s32) base); }
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 func_001842F0(s128);
void func_00184360(s32);
void func_00184470(s32, s32, s32);
s32 func_00184A28(s32, s128);
s128 func_00184B78(s32, s32, s128);
void func_00184BB0(s32, s32, s128);
void func_00184BD0(s32, s32, s32);
void func_00185DA8(s32, s32, s32, s128);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void func_003546A0(s32, s32);
void func_00354A38(s32, s32);
void func_00354BA8(s32, s32);

extern void *D_003B2140[];
extern M2C_UNK D_00526A50[];
extern s128 D_00526C50;
extern s128 D_00526C60;
extern s128 D_00526C70;
extern s128 D_00526C80;
extern s128 D_00526C90;
extern s128 D_00526CA0;
extern s128 D_00526CB0;
extern s128 D_00526CC0;
extern s128 D_00526CD0;
extern s128 D_00526CE0;
extern s128 D_00526CF0;
extern s128 D_00526D00;
extern s128 D_00526D10;
extern s128 D_00526D20;
extern s128 D_00526D30;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00354ED8(s32 arg0, s32 arg1) {
  s128 temp_a0;
  s128 temp_v0;
  s32 temp_v1;
  s32 var_s0;
  s32 var_s2;
  s32 var_s3;
  void *temp_a1;
  var_s0 = arg0;
  var_s2 = arg1;
  func_00184360(arg0);
  M2C_FIELD(var_s0, s32 *, 0x7214) = var_s2;
  var_s3 = func_00184A28(var_s0, D_00526C50);
  func_00184470(var_s0, var_s3, (s32) ((void *) D_00526A50));
  func_00184BB0(var_s0, var_s3, D_00526C60);
  func_00184BD0(var_s0, var_s3, (s32) func_003546A0);
  func_00184B78(var_s0, func_00184A28(var_s0, D_00526C70), D_00526C80);
  var_s3 = func_00184A28(var_s0, D_00526C90);
  func_00184B78(var_s0, var_s3, D_00526CA0);
  func_00184BB0(var_s0, var_s3, D_00526CB0);
  func_00184BD0(var_s0, var_s3, (s32) func_00354A38);
  var_s3 = func_00184A28(var_s0, D_00526CC0);
  func_00184B78(var_s0, var_s3, D_00526CD0);
  func_00184BB0(var_s0, var_s3, D_00526CE0);
  func_00184BD0(var_s0, var_s3, (s32) func_00354A38);
  var_s3 = func_00184A28(var_s0, D_00526CF0);
  func_00184B78(var_s0, var_s3, D_00526D00);
  func_00184B78(var_s0, var_s3, D_00526D10);
  func_00184BB0(var_s0, var_s3, D_00526D20);
  func_00184BD0(var_s0, var_s3, (s32) func_00354BA8);
  M2C_FIELD(var_s0, s32 *, 0x7150) = 0;
  M2C_FIELD(var_s0, Vector *, 0x140).q = func_001DA888(var_s2);
  temp_v0 = func_001DA898(var_s2);
  temp_a1 = (void *) var_s0 + 0x7260;
  M2C_FIELD(var_s0, Vector *, 0x150).q = temp_v0;
  M2C_FIELD(var_s0, s128 *, 0x230) = temp_v0;
  /* The three cleared words are modeled as pointers because the depth load
     can move across their stores. The pointed-to type is unknown. */
  M2C_FIELD(temp_a1, s32 **, 0x54) = 0;
  M2C_FIELD(temp_a1, s32 **, 0x4C) = 0;
  M2C_FIELD(temp_a1, s32 **, 0x50) = 0;
  M2C_FIELD(temp_a1, f32 *, 0x58) = 0.0f;
  temp_v1 = M2C_FIELD(element_4((void *) D_003B2140[0], M2C_FIELD(D_003B2140[0], s32 *, 0x884)), s32 *, 0x800);
  M2C_FIELD(temp_a1, s32 *, 0x30) = 0;
  M2C_FIELD(temp_a1, s32 *, 0x34) = 0;
  M2C_FIELD(temp_a1, s128 *, 0) = (s128) M2C_FIELD(element_10((void *) D_003B2140[0], temp_v1), s128 *, 0);
  M2C_FIELD(temp_a1, s32 *, 0x38) = 0;
  temp_a0 = M2C_FIELD(element_10((void *) D_003B2140[0], temp_v1 + 2), s128 *, 0);
  M2C_FIELD(temp_a1, s32 *, 0x3C) = 0;
  M2C_FIELD(temp_a1, s128 *, 0x10) = temp_a0;
  M2C_FIELD(temp_a1, s32 *, 0x40) = 0;
  M2C_FIELD(temp_a1, s32 *, 0x44) = 0;
  M2C_FIELD(temp_a1, s32 *, 0x48) = 0;
  M2C_FIELD(temp_a1, Vector *, 0x20).q = (s128) M2C_FIELD(element_10((void *) D_003B2140[0], temp_v1 + 1), s128 *, 0);
  M2C_FIELD(var_s0, s32 *, 0x7210) = func_001842F0(temp_a0);
  func_00185DA8(var_s0, 0, 1, D_00526D30);
}

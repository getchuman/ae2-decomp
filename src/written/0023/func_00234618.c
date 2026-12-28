#include "common.h"
#include "m2c_macros.h"

extern void *D_005354D4;

void func_00234618(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
  u8 enabled;
  f32 temp_f0;
  f32 previous;
  /* Matching device: retain the base in t1 and the second address in v0. */
  register s32 base __asm__("$9") = arg0;
  s32 index;
  void *p;
  f32 best;
  s32 i;
  register s32 address __asm__("$2");
  best = 0.0f;
  i = 0;
  index = -1;
  p = (void *)(arg0 + 0x24);
  for (; i < 0x400; i++) {
    if (M2C_FIELD(p, u8 *, -4) != 0) {
      if (D_005354D4 != NULL) {
        enabled = M2C_MEMBER((void *)(i + (s32)D_005354D4), u8 *, 0x22AC);
        if (enabled == 0) {
          goto next;
        }
      }
      temp_f0 = M2C_FIELD(p, f32 *, 0);

      if (fparg0 > temp_f0) {
        if (!(best < temp_f0)) {
          goto next;
        }
        best = temp_f0;
        index = i;
      }
    }
next:
    p += 8;
  }

  if (index != (-1)) {
    previous = M2C_FIELD(D_005354D4, f32 *, 0x74);
    if (previous != best) {
      M2C_FIELD(D_005354D4, f32 *, 0x74) = best;
      goto found;
    }
  }
  M2C_FIELD(arg2, u8 *, 0) = 0U;
  M2C_FIELD(arg1, u8 *, 0) = 0U;
  return;
found:
  address = index * 8;

  p = (void *)(base + address);
  /* Keep the two equivalent address calculations separate as in retail. */
  __asm__("" : "+r"(address));
  address += base;
  __asm__("" : "+r"(p));
  M2C_FIELD(arg1, u8 *, 0) = (u8) M2C_MEMBER(p, u8 *, 0x22);
  M2C_MEMBER(arg2, u8 *, 0) = (u8) M2C_MEMBER(address, u8 *, 0x23);
  return;
}

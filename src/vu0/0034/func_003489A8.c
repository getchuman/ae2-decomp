#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00347A00(void);
void func_00349308(s32);
extern s32 D_00536734;
extern s32 D_00536738;

void func_003489A8(void) {
  s32 var_a1;
  s32 var_a2;
  s32 var_s0;
  s32 var_s1;
  s32 var_v0;
  void *temp_a0;
  for (var_s1 = 0; var_s1 < D_00536734; var_s1++) {
    temp_a0 = D_00536738 + (var_s1 * 0x150);
    if ((M2C_FIELD(temp_a0, s32 *, 0x4C) & 7) != 7) {
      var_a2 = M2C_FIELD(temp_a0, s32 *, 0x144);
      var_v0 = M2C_FIELD(temp_a0, s32 *, 0x140);
      if (var_a2 > 0) {
        var_a1 = 0x70000030;
        while (1) {
          mat_copy(var_a1 - 0x30, var_v0);
          var_a1 += 0x40;
          var_a2 -= 1;
          var_v0 += 0x40;
          if (var_a2 == 0) {
            break;
          }
        }

      }
    }
    func_00349308((s32) temp_a0);
  }

  func_00347A00();
}

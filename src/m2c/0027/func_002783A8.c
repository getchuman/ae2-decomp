#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D66A0[];

s32 func_002783A8(void) {
  s32 value2;
  s8 *var_a0;
  s8 *var_v0;
  u16 var_a1;
  s32 tmp156;
  tmp156 = 0;
  var_a0 = D_005D66A0;
  while (1)
  {
    value2 = M2C_FIELD(var_a0, s32 *, 0);
    var_v0 = var_a0;
    var_a0 = 4 + var_a0;
    if (value2 == 0)
    {
      return var_v0;
    }
    tmp156 += 1;
    if (!(0x100 <= tmp156))
    {
      continue;
    }
    else
    {
      return NULL;
      break;
    }
  }

}

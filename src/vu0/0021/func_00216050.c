#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

M2C_UNK func_0024B3D0();
extern M2C_UNK D_00514090[];
extern M2C_UNK D_005140A0[];

s32 func_00216050(void *arg0) {
  s32 n = M2C_FIELD(arg0, s32 *, 0x54);
  if (n >= 0x1F) {
    func_0024B3D0(M2C_FIELD((void *) D_00514090, s128 *, 0), M2C_FIELD((void *) D_005140A0, s128 *, 0), 6, vec_words(n, 0, 0, 0));
    return 1;
  } else
    return 0;
}

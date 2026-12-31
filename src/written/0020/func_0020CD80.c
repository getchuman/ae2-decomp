#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 random_fraction(void);
void func_00229648(s128);

extern M2C_UNK D_003EE4F0[];
extern f32 D_00535260;

void func_0020CD80(void) {
    u8 *g_ = (u8 *) D_003EE4F0;
    if (random_fraction() < D_00535260) {
        s128 v = M2C_FIELD(g_, s128 *, 0x50);
        /* Keep the stack copy made before passing the vector. */
        volatile s128 copy = v;
        func_00229648(v);
    }
}

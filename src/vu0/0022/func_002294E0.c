#include "common.h"
#include "handle.h"
#include "mmi.h"

void func_0024A048(s32);
void func_0024A138(s32);
extern s128 D_005BA5C0[];

void func_002294E0(Handle key) {
    s32 i;

    for (i = 0; i < 0x800; i++) {
        if (vec_equal(D_005BA5C0[i], *(s128 *)&key)) {
            func_0024A048((s32)&key);
            func_0024A138((s32)&D_005BA5C0[i]);
            break;
        }
    }
}

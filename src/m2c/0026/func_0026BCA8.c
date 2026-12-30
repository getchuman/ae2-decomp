#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
typedef struct { u8 p[0x14]; s32 n; u8 q[8]; Handle h[1]; } Lst;
Handle func_0026BA60(s32);
Handle func_0026BCA8(Lst *arg1, s32 arg2) {
    Handle h = func_0026BA60(arg2);
    arg1->h[arg1->n] = h;
    arg1->n++;
    return h;
}

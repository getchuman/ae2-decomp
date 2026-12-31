#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
s32 window_exists(s32);
typedef struct { u8 p[0x234]; s32 n; u8 q[8]; Handle h[1]; } Lst;
void func_0021EBF8(Lst *arg0, Handle a) {
    window_exists((s32) &a);
    arg0->h[arg0->n] = a;
    arg0->n++;
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0031EE88(void);

typedef struct { u8 p0[0x64]; s32 f64; } T003B20A0;
extern T003B20A0 D_003B20A0;

typedef struct Obj { u8 a[0x38]; void (*receive)(struct Obj *, s32, s128); u8 b[0x14]; } Obj;
extern Obj *D_00535C40;
static inline void send_all(s32 message) {
    Obj *p = D_00535C40;
    s32 i;

    for (i = 0; i < 10; i++, p++) {
        p->receive(p, message, 0);
    }
}

void func_00320160(void) {
    if (D_003B20A0.f64 == 0 && func_0031EE88() == 0) {
        send_all(3);
    }
    if (D_003B20A0.f64 == 0 && func_0031EE88() == 0) {
        send_all(7);
    }
    send_all(4);
}

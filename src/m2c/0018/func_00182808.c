#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "globals/D_003B3A80.h"
typedef struct { s128 name; s32 p[4]; } Entry;
void func_001A3BC0(s32, s32);
void func_00334FB0(T003B3A80 *, s128);
void func_00335058(T003B3A80 *);
extern s64 D_003B3A60[];
extern s32 D_0053479C;

void func_00182808(void) {
    s64 e = D_003B3A60[D_003B3A80.unk98];
    Entry *list = (Entry *) (s32) e;
    s32 n = e >> 32;
    s32 i;

    for (i = 0; i < n; i++) {
        func_00334FB0(&D_003B3A80, list[i].name);
    }
    func_00335058(&D_003B3A80);
    if (D_003B3A80.unk9C != 0) {
        func_001A3BC0(D_003B3A80.unk9C, D_0053479C);
    }
}

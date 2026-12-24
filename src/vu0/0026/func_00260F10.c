#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249F10(s32);
void func_0026ABF8(s32, s128);
void func_0026B3B8(s32, s128);
void func_0026A560(s32, s128);
void func_0026AA20(s32, s128);
void func_0026A688(s32, s128);
void func_0026B578(s32, s128);
void func_00260F08(void);
void func_0026B508(s32);

void func_00260F10(s32 arg0, H2 a) {
    func_00260F08();
    func_00249F10((s32) &a);
    func_0026ABF8((s32) &a, vec_unit_w());
    func_0026B3B8((s32) &a, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    func_0026A560((s32) &a, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026AA20((s32) &a, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026A688((s32) &a, vec_set(0.07f, 0.07f, 0.07f, 0.07f));
    func_0026B578((s32) &a, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    func_0026B508((s32) &a);
}

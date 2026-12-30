#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
void func_0026CC68(s32);
void func_0026CB58(s32, f32);
void func_0026CA10(s32, s128);
void func_0026CA50(s32, f32);
void func_0026CBF0(s32, f32);
void func_0026CC30(s32);
void func_0026CAD8(s32, s128);
extern f32 D_003B2164[];

/* The game writes the second half of a handle first. */
Handle func_001BD4C0(Handle arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 unused) {
    func_0026CC68((s32) &arg0);
    func_0026CB58((s32) &arg0, fparg2);
    func_0026CA10((s32) &arg0, vec_set(fparg0, fparg1, 0.0f, 0.0f));
    func_0026CA50((s32) &arg0, 0.5899999737739563f);
    func_0026CBF0((s32) &arg0, D_003B2164[0] * 0.06799999624490738f);
    func_0026CC30((s32) &arg0);
    func_0026CAD8((s32) &arg0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    return arg0;
}

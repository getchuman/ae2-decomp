#include "pack_handle.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "packed_copy.h"
#include "boss/bs_goriarm.h"

void func_00139C28(s32, s32);
s128 bs_place(s32);
s128 func_0013E6B0(s32);
void func_0013E848(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
void func_00173400(s32);
s128 func_0017CCA8(s128, s128, f32);
s32 func_0013E748(s32, s128);

void bs_goriarm_float(s32 arg0, BsGoriarm *work) {
    s128 source;

    switch (work->unk734) {
    case 0:
        func_00173400((s32) work);
        func_0013E9D8((s32) work, work->unk800, 1, 0x14);
        work->unk734++;
        break;
    case 1:
        source = func_0013E6B0((s32) work);
        func_0013E848((s32) work, func_0017CCA8(source, vec_with_y_in_high(0, -1.0f), 0.1f));
        func_00139C28((s32) work + 0x2A0, 0);
        func_0013E748((s32) work, vec_only_y(work->floatSpd));
        if (low_float(prot3w(bs_place((s32) work))) >= work->floatY) {
            func_0013E848((s32) work, vec_with_y_in_high(0, -1.0f));
            work->unk734++;
        }
        break;
    case 2:
        func_00139C28((s32) work + 0x2A0, 1);
        work->unkA60 = 1;
        break;
    }
}

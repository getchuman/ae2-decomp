#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern s128 D_004D7770[];
extern s128 D_00523260[], D_00523270[], D_00523280[], D_00523290[], D_005232A0[];
extern s32 D_00535B60;
int func_00305208(s128);
void func_00308328(int, int);
void stage_object_step(int, int, int);
void func_0033B558(int, int);
void func_0033B3C8(int, int);
void func_0033BC40(int, int);
int func_0033BA90(int, int);
void sto_set_texture(int, s128, s128);
void func_003085C0(int, int);
int object_find(s128);
void func_001DA600(int);
int func_001DA6F8(int);
void func_00337BE0(s128, int);
void func_00307418(int, int);

#define FIELD(offset) M2C_FIELD(arg1, s32 *, offset)
s128 t_lot_step(int arg0, int arg1, s128 arg2) {
    int i, handle;
    s128 choice;
    if (func_00305208(M2C_FIELD(arg1, s128 *, 0)) == 0)
        FIELD(0x2B8) = (FIELD(0x2B8) & ~0x7F8000) | 0x5F8000;
    else
        FIELD(0x2B8) = (FIELD(0x2B8) & ~0x7F8000) | 0x450000;
    func_00308328(arg0, arg1);
    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    func_0033BC40(arg0, arg1);
    if (!(func_0033BA90(arg0, arg1) & 0x1E) && !FIELD(0xA90)) {
        choice = D_004D7770[random_below(6)];
        sto_set_texture(FIELD(0xA80), D_00523260[0], choice);
        for (i = 0; i < 3; i++)
            sto_set_texture(FIELD(0xA84 + 4 * i), D_00523270[0], choice);
        FIELD(0xA90) = 1;
    }
    if (FIELD(0x2CC) & 0x1000000)
        func_003085C0(FIELD(0xAB0), arg1);
    if (D_00535B60 == 6 && (FIELD(0x2C4) & 0x80)) {
        if (!FIELD(0xABC)) {
            handle = object_find(D_00523280[0]);
            func_001DA600(handle);
            FIELD(0xABC) = func_001DA6F8(handle);
        }
        if (!FIELD(0xAC0)) {
            handle = object_find(D_00523290[0]);
            func_001DA600(handle);
            M2C_MEMBER(arg1, s32 *, 0xAC0) = func_001DA6F8(handle);
        } else {
            func_00337BE0(D_005232A0[0], 0);
        }
    }
    if (D_00535B60 != 7)
        return 0;
    func_00307418(arg0, arg1);
    return 0;
}

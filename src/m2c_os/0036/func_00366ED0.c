#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00191490();
M2C_UNK func_0019A748();
M2C_UNK func_00243368();
M2C_UNK func_0026F598();
M2C_UNK func_00270608(M2C_UNK, M2C_UNK, f32);
M2C_UNK func_002C3A20();
M2C_UNK func_002C3A60();
M2C_UNK func_00366B48();
M2C_UNK func_00366B98();
extern s32 D_003B2170[];
extern f32 D_00533EF0;

void func_00366ED0(void *arg0) {
    s32 temp_v0;

    func_002C3A20(0);
    func_002C3A60(0);
    func_0019A748(1);
    func_00243368(0);
    D_003B2170[0] = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    func_00191490();
    func_00270608(-2, 0, D_00533EF0);
    func_00366B98();
    func_00366B48();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_v0 >= 0) {
        func_0026F598(temp_v0);
    }
}

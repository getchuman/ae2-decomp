#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_0024A138(s32);
s32 func_00286098(s32);
void func_00338300(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);

extern M2C_UNK D_004DE4D0[];


s128 func_0033E798(s32 arg0, s32 arg1, s128 arg2) {
    /* Matching device: the enum separates the alias set for status stores
     * and the pins preserve the stack lookup and loop registers. */
    typedef enum { Off = -1, Zero = 0, Full = 0x7FFFFFFF } Field;
    s8 *ids;
    s128 value;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s0;
    register s32 i __asm__("$19");
    register void *enabled __asm__("$17");
    void *values;
    enabled = (void *)(arg1 + 0x528);
    values = (void *)(arg1 + 0x430);
    func_00338300(arg0, arg1, 0);
    func_00338640(arg0, arg1, 0);
    func_00338730(arg0, arg1, 1);
    func_00338768(arg0, arg1, 2);
    {
        register Globals *base __asm__("$2") = &D_003B20A0;
        register ScriptStack *stack __asm__("$5") = base->script;
        M2C_FIELD(arg1, s128 *, 0x3D0) = script_arg_of(stack, 3);
    }
    ids = (void *)D_004DE4D0;
    M2C_FIELD(arg1, Field *, 0x4F8) = 0;
    M2C_FIELD(arg1, Field *, 0x500) = 0;
    M2C_FIELD(arg1, s32 *, 0x4FC) = 0;
    for (i = 0; i < 0xC; i++) {
        temp_a0 = i + 4;
        value = script_arg(temp_a0);
        if (vec_is_zero(value) == 0) {
            goto block_3;
        }
        M2C_FIELD(enabled, s32 *, 0) = 0;
        goto block_9;
    block_3:
        temp_v0 = func_00286098(M2C_FIELD(ids, s32 *, 0));
        if (temp_v0 != 1) {
            goto block_6;
        }
        M2C_FIELD(enabled, s32 *, 0) = temp_v0;
        goto block_8;
    block_6:
        M2C_FIELD(enabled, s32 *, 0) = 0;
        goto block_9;
    block_8:
        M2C_FIELD(values, s128 *, 0) = value;
    block_9:
        values += 0x10;
        enabled += 0x20;
        ids += 4;
    }
    var_s0 = arg1 + 0x3E0;
    M2C_FIELD(arg1, Field *, 0x4F4) = -1;
    i = 4;
    var_a0 = var_s0;
    do {
        var_s0 += 0x10;
        i -= 1;
        func_0024A138(var_a0);
        var_a0 = var_s0;
    } while (i >= 0);
    return 0;
}

#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_0020BD00(void);
s64 func_002233E8(void);
void font_style_init(void);
void window_clear(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void window_clear_inline(s32 a0) { window_clear(a0); }
void func_0024A190(void);
extern s16 D_005355E8;
extern M2C_UNK D_005CDF40[];

void func_0024A198(void) {
    s128 value1;
    void *base_D_005CDF40 = D_005CDF40;
    s32 var_s0;
    void *var_a0;
    void *var_s1;

    var_s1 = 0x10 + base_D_005CDF40;
    M2C_FIELD(base_D_005CDF40, s32 *, 4) = 0;
    M2C_FIELD(base_D_005CDF40, u32 *, 0) = 0;
    D_005355E8 = 1;
    var_a0 = var_s1;
    for (var_s0 = 0; var_s0 < BY_VERSION(800, 512); var_s0++) {
        var_a0 = var_s1;
        window_clear_inline(var_a0);
        var_s1 += 0x10;
    }
    func_0024A190();
    func_002233E8();
    func_0020BD00();
#ifndef VERSION_SCPS_15025
    font_style_init();
#endif
}

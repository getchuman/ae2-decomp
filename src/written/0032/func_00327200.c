#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
void func_0018CE20(s32);
f32 func_0018CF68(s32, f32);
f32 func_001A2C40(f32);

extern M2C_UNK D_004DB200[];


s32 func_00327200(s32 arg0) {
    register s32 result __asm__("$2") = 1;
    /* Matching device: pin the table traversal registers and keep the two
       spline initializations ordered with volatile stores. */
    f32 x, y;
    f32 temp_f0;
    register f32 temp_f0_2 __asm__("$f0");
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f12;
    f32 duration;
    f32 var_f2;
    s32 temp_a0;
    register s32 current __asm__("$7");
    s32 count;
    void *points;
    s32 temp_v1;
    s32 segments;
    s32 temp_v1_3;
    register s32 var_a1 __asm__("$5");
    register s32 var_a1_2 __asm__("$5");
    s32 var_a1_3;
    s32 run;
    register s32 stride __asm__("$2");
    s32 var_v0_4;
    u32 kind;
    void *yKeys;
    register void *xKeys __asm__("$8");
    void *yCurve;
    void *track;
    void *temp_v0;
    void *var_a0;
    register void *var_a0_2 __asm__("$4");
    void *var_a0_3;
    void *var_v0_3;
    register void *var_v1 __asm__("$3");
    track = (void *)D_004DB200 + (arg0 * 0x3C0);
    if ((u32) arg0 < 0xAU) {
        current = M2C_FIELD(track, s32 *, 0x3B4);
        count = M2C_FIELD(track, s32 *, 0x3B0);
        if (current < count) {
            points = M2C_FIELD(track, void **, 0x370);
            temp_a0 = M2C_FIELD(track, s32 *, 0x3BC);
            temp_v0 = points + (current * 0x10);
            x = M2C_FIELD(temp_v0, f32 *, 0);
            y = M2C_FIELD(temp_v0, f32 *, 4);
            duration = M2C_FIELD(temp_v0, f32 *, 8);
            if (temp_a0 != 0) {
                duration = M2C_FIELD(track, f32 *, 0x3A4);
            }
            temp_v1 = M2C_FIELD(track, s32 *, 0x3A8);
            kind = (s32) M2C_FIELD(temp_v0, f32 *, 0xC);
            switch (temp_v1) {
            case 0:
                temp_f2 = x - M2C_FIELD(track, f32 *, 0x360);
                temp_f1 = y - M2C_FIELD(track, f32 *, 0x364);
                M2C_FIELD(track, s32 *, 0x3A8) = 1;
                M2C_FIELD(track, f32 *, 0x3A0) = 0.0f;
                if (temp_a0 == 0) {
                    switch (kind) {
                    case 0:
                        M2C_FIELD(track, f32 *, 0x380) = (f32) (temp_f2 / duration);
                        M2C_FIELD(track, f32 *, 0x384) = (f32) (temp_f1 / duration);
                        break;
                    case 1:
                        var_a1 = current;
                        stride = current * 16;
                        var_a0 = points + stride;
                        run = 0;
                        if (var_a1 < count && (s32) M2C_FIELD(var_a0, f32 *, 0xC) == 1) {
                            register s32 limit __asm__("$3") = count;
                            s32 mode = 1;
                            run = 1;
                            do {
                                var_a1++;
                                var_a0 += 16;
                                if (var_a1 >= limit) break;
                                if ((s32) M2C_FIELD(var_a0, f32 *, 0xC) != mode) break;
                                run++;
                            } while (1);
                        }
                        stride = current * 16;
                        segments = run - 1;
                        M2C_FIELD(track, f32 *, 0x3A4) = 0.0f;
                        var_a0_2 = points + stride;
                        if (segments > 0) {
                            var_a1_2 = segments;
                            do {
                                temp_f1_2 = M2C_FIELD(var_a0_2, f32 *, 8);
                                var_a0_2 += 0x10;
                                var_a1_2 -= 1;
                                M2C_FIELD(track, f32 *, 0x3A4) = (f32) (M2C_FIELD(track, f32 *, 0x3A4) + temp_f1_2);
                            } while (var_a1_2 != 0);
                        }
                        stride = current * 16;
                        yKeys = track + 0x1D8;
                        xKeys = track + 0x58;
                        M2C_FIELD(track, s32 *, 0x3BC) = segments;
                        var_a0_3 = points + stride;
                        var_v0_3 = yKeys;
                        var_f2 = 0.0f;
                        var_v1 = xKeys;
                        if (run > 0) {
                            var_a1_3 = run;
                            do {
                                var_a1_3 -= 1;
                                temp_f1_3 = var_f2 / M2C_FIELD(track, f32 *, 0x3A4);
                                M2C_FIELD(var_v1, f32 *, 0) = temp_f1_3;
                                M2C_FIELD(var_v0_3, f32 *, 0) = temp_f1_3;
                                M2C_FIELD(var_v1, f32 *, 4) = (f32) M2C_FIELD(var_a0_3, f32 *, 0);
                                var_v1 += 0xC;
                                M2C_FIELD(var_v0_3, f32 *, 4) = (f32) M2C_FIELD(var_a0_3, f32 *, 4);
                                var_v0_3 += 0xC;
                                temp_f0 = M2C_FIELD(var_a0_3, f32 *, 8);
                                var_a0_3 += 0x10;
                                var_f2 += temp_f0;
                            } while (var_a1_3 != 0);
                        }
                        yCurve = track + 0x2C;
                        M2C_FIELD(track, s32 *, 0) = 1;
                        M2C_FIELD(track, s32 *, 4) = run;
                        M2C_FIELD(track, s32 *, 8) = 0;
                        M2C_FIELD(track, void **, 0x14) = xKeys;
                        M2C_FIELD(track, volatile f32 *, 0x10) = 1000.0f;
                        M2C_FIELD(track, volatile s32 *, 0xC) = 0;
                        M2C_FIELD(yCurve, void **, 0x14) = yKeys;
                        M2C_FIELD(yCurve, s32 *, 0) = 1;
                        M2C_FIELD(yCurve, s32 *, 4) = run;
                        M2C_FIELD(yCurve, volatile f32 *, 0x10) = 1000.0f;
                        M2C_FIELD(yCurve, s32 *, 8) = 0;
                        M2C_FIELD(yCurve, s32 *, 0xC) = 0;
                        func_0018CE20((s32) track);
                        func_0018CE20((s32) yCurve);
                        duration = M2C_FIELD(track, f32 *, 0x3A4);
                        break;
                    case 2:
                    case 3:
                        var_f0 = 1.5707963f;

                        M2C_FIELD(track, f32 *, 0x390) = temp_f2;
                        M2C_FIELD(track, f32 *, 0x394) = temp_f1;
                        temp_f0_2 = var_f0 / duration;
                        M2C_FIELD(track, f32 *, 0x380) = temp_f0_2;
                        M2C_FIELD(track, f32 *, 0x384) = temp_f0_2;
                        break;
                    case 4:
                        var_f0 = 3.1415926f;
                        M2C_FIELD(track, f32 *, 0x390) = temp_f2;
                        M2C_FIELD(track, f32 *, 0x394) = temp_f1;
                        temp_f0_2 = var_f0 / duration;
                        M2C_FIELD(track, f32 *, 0x380) = temp_f0_2;
                        M2C_FIELD(track, f32 *, 0x384) = temp_f0_2;
                        break;
                    }
                }
                /* fall through */
            case 1:
                switch (kind) {
                case 0:
                    M2C_FIELD(track, s128 *, 0x360) = vec_add_xyz(M2C_FIELD(track, s128 *, 0x360), M2C_FIELD(track, s128 *, 0x380));
                    break;
                case 1:
                    M2C_FIELD(track, f32 *, 0x360) = func_0018CF68((s32) track, M2C_FIELD(track, f32 *, 0x3A0) / M2C_FIELD(track, f32 *, 0x3A4));
                    M2C_FIELD(track, f32 *, 0x364) = func_0018CF68((s32) (track + 0x2C), M2C_FIELD(track, f32 *, 0x3A0) / M2C_FIELD(track, f32 *, 0x3A4));
                    break;
                case 2:
                case 4:
                    temp_f20 = 1.5707963f;
                    M2C_FIELD(track, f32 *, 0x360) = (f32) (M2C_FIELD(track, f32 *, 0x390) * func_001A2C40((M2C_FIELD(track, f32 *, 0x380) * M2C_FIELD(track, f32 *, 0x3A0)) - temp_f20));
                    var_f12 = (M2C_FIELD(track, f32 *, 0x384) * M2C_FIELD(track, f32 *, 0x3A0)) - temp_f20;

                    M2C_FIELD(track, f32 *, 0x364) = (f32) (M2C_FIELD(track, f32 *, 0x394) * func_001A2C40(var_f12));
                    break;
                case 3:
                    M2C_FIELD(track, f32 *, 0x360) = (f32) (M2C_FIELD(track, f32 *, 0x390) * func_001A2C40(M2C_FIELD(track, f32 *, 0x380) * M2C_FIELD(track, f32 *, 0x3A0)));
                    var_f12 = M2C_FIELD(track, f32 *, 0x384) * M2C_FIELD(track, f32 *, 0x3A0);
                    M2C_FIELD(track, f32 *, 0x364) = (f32) (M2C_FIELD(track, f32 *, 0x394) * func_001A2C40(var_f12));
                    break;
                }
            break;
            }
            temp_f0_3 = M2C_FIELD(track, f32 *, 0x3A0) + 1.0f;
            M2C_FIELD(track, f32 *, 0x3A0) = temp_f0_3;
            if (duration < temp_f0_3) {
                temp_v1_3 = M2C_FIELD(track, s32 *, 0x3BC);
                M2C_FIELD(track, s32 *, 0x3A8) = 0;
                if (temp_v1_3 != 0) {
                    M2C_FIELD(track, s32 *, 0x3BC) = 0;
                    var_v0_4 = M2C_FIELD(track, s32 *, 0x3B4) + temp_v1_3;
                } else {
                    var_v0_4 = M2C_FIELD(track, s32 *, 0x3B4);
                }
                M2C_FIELD(track, s32 *, 0x3B4) = (s32) (var_v0_4 + 1);
            }
            result = 0;
        }
    }
    return result;
}

#include "common.h"
#include "m2c_macros.h"

f32 func_0031B928(s32, s32);
s32 func_0031BB20(s32, s32);
s32 func_0032CC88(s32, s32);
s32 func_0032CCB8(s32);
s32 func_0032CE78(s32, s32);
s32 func_0032CEB0(s32, s32);
s32 func_0032CEE8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004D9EC8[];
extern void *D_00535A28;
extern void *D_00535C38;

s32 func_0032A420(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    /* Matching device: pins and empty constraints retain register copies
       for table lookups, loop bounds and the final selector switch. */
    void *entry;
    register void *base __asm__("$8");
    s32 tTeam;
    s32 t0;
    s8 eligible[11];
    u32 clear;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    s32 temp_a1;
    s32 temp_s0;
    void *temp_s0_2;
    register s32 team __asm__("$22");
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 target;
    s32 selector;
    s32 var_a2;
    s32 mask;
    register s32 i __asm__("$17");
    s32 any;
    void *rule;
    void *details;
    void *player;
    register void *var_a1 __asm__("$3");
    void *var_s0_2;
    void *var_s3;

    entry = D_00535A28;
    base = entry;
    player = (void *)arg1;
    team = M2C_FIELD(player, s32 *, 8);
    details = (void *)arg3;
    rule = base + arg0 * 0x2A0;
    if (M2C_FIELD(rule, s32 *, 0x30) && !M2C_FIELD(details, s32 *, 0x3C)) return 0;
    __asm__("" : : "r"(entry));
    if (M2C_FIELD(rule, s32 *, 0x34)) {
        temp_a1 = M2C_FIELD(details, s32 *, 0x40);
        if (!temp_a1) return 0;
        if (!M2C_FIELD(rule, s32 *, 0x38) && !(temp_a1 & 0x420)) return 0;
        if (!M2C_FIELD(rule, s32 *, 0x3C) && !(temp_a1 & ((1U << M2C_FIELD(D_00535C38, s32 *, 0x371C)) | (1U << M2C_FIELD(D_00535C38, s32 *, 0x375C))))) return 0;
    }
    if (M2C_FIELD(rule, s32 *, 0x40)) {
        var_a2 = 0;
        var_a1 = base + 0x3E4A8;
        i = 1;
        do {
            var_a2 |= M2C_FIELD(var_a1, s32 *, 0) & (1U << M2C_FIELD(player, s32 *, 0x44));
            var_a1 += 4;
            i -= 1;
        } while (i >= 0);
        if (!var_a2) return 0;
    }
    if (M2C_FIELD(rule, s32 *, 0x44) == 0) {
        goto block_34;
    }
    temp_v1_3 = M2C_FIELD(M2C_FIELD(player, void **, 0), s32 *, 0x44);
    if (temp_v1_3 >= M2C_FIELD(rule, s32 *, 0x48)) {
        goto block_30;
    }
    return 0;
block_30:
    if (M2C_FIELD(rule, s32 *, 0x4C) >= temp_v1_3) {
        goto block_33;
    }
    return 0;
block_33:
block_34:
    if (M2C_FIELD(rule, s32 *, 0x50) == 0) {
        goto block_41;
    }
    temp_v1_4 = M2C_FIELD(M2C_FIELD(player, void **, 0), s32 *, 0x90);
    if (temp_v1_4 >= M2C_FIELD(rule, s32 *, 0x54)) {
        goto block_37;
    }
    return 0;
block_37:
    if (M2C_FIELD(rule, s32 *, 0x58) >= temp_v1_4) {
        goto block_40;
    }
    return 0;
block_40:
block_41:
    if (M2C_FIELD(rule, s32 *, 0x5C) == 0) {
        goto block_48;
    }
    temp_v1_5 = M2C_FIELD(M2C_FIELD(player, void **, 0), s32 *, 0x8C);
    if (temp_v1_5 >= M2C_FIELD(rule, s32 *, 0x60)) {
        goto block_44;
    }
    return 0;
block_44:
    if (M2C_FIELD(rule, s32 *, 0x64) >= temp_v1_5) {
        goto block_47;
    }
    return 0;
block_47:
block_48:
    if (M2C_FIELD(rule, s32 *, 0x68) == 0) {
        goto block_53;
    }
    temp_s0 = func_0032CC88((s32)player, M2C_FIELD(details, s32 *, 0x38));
    temp_v1_6 = func_0032CCB8(M2C_FIELD(details, s32 *, 0x38));
    if (temp_s0 < M2C_FIELD(rule, s32 *, 0x6C)) {
        return 0;
    }
    if (M2C_FIELD(rule, s32 *, 0x70) < temp_s0) {
        return 0;
    }
    if (temp_v1_6 < M2C_FIELD(rule, s32 *, 0x74)) {
        return 0;
    }
    if (M2C_FIELD(rule, s32 *, 0x78) < temp_v1_6) {
        return 0;
    }
block_53:
    if (M2C_FIELD(rule, s32 *, 0x7C) == 0) {
        goto block_64;
    }
    temp_f1 = func_0031B928(0, M2C_FIELD(player, s32 *, 0x44)) * 0.1f;
    if (!(temp_f1 < M2C_FIELD(rule, f32 *, 0x80))) {
        goto block_56;
    }
    return 0;
block_56:
    if (!(M2C_FIELD(rule, f32 *, 0x84) < temp_f1)) {
        goto block_59;
    }
    return 0;
block_59:
    if (M2C_FIELD(rule, s32 *, 0x88) == 0) {
        goto block_64;
    }
    mask = -1;
    if (M2C_FIELD(rule, s32 *, 0x38) == 0) {
        mask = -0x421;
    }
    if (M2C_FIELD(rule, s32 *, 0x3C) != 0) {
        goto block_63;
    }
    mask &= ~((1U << M2C_FIELD(D_00535C38, s32 *, 0x371C)) | (1U << M2C_FIELD(D_00535C38, s32 *, 0x375C)));
block_63:
    if (!(M2C_FIELD(((func_0031BB20(0, M2C_FIELD(player, s32 *, 0x44)) * 4) + D_00535A28), s32 *, 0x3E1CC) & mask)) {
        return 0;
    }
block_64:
    any = 0;
    if (M2C_FIELD(rule, s32 *, 0x8C) == 0) {
        goto checkTarget;
    }
    i = 0xA;
    clear = (u32)(eligible + 10);
    do {
        i -= 1;
        M2C_FIELD(clear, s8 *, 0) = 0;
        clear--;
    } while (i >= 0);
    /* Matching device: repeating the clear-loop exit test keeps GCC
       from sharing the high half of the table address across scans.
       The redundant test compiles away. */
    if (i >= 0) goto block_76;
    if (!team) {
        i = 6;
        { void *items = D_004D9EC8; var_s0_2 = items + 24; }
        temp_f20 = 0.1f;
        do {
            if (func_0032CE78(M2C_FIELD(rule, s32 *, 0x38), i) != 0) {
                goto skip6;
            }
            if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0x3C), i) != 0) {
                goto skip6;
            }
            if (M2C_FIELD(M2C_FIELD(var_s0_2, void **, 0), s32 *, 0xB4) & 0x8000) {
                goto skip6;
            }
            temp_f2 = func_0031B928(i, M2C_FIELD(player, s32 *, 0x44)) * temp_f20;
            if (!(M2C_FIELD(rule, f32 *, 0x90) <= temp_f2)) {
                goto skip6;
            }
            if (!(temp_f2 <= M2C_FIELD(rule, f32 *, 0x94))) {
                goto skip6;
            }
            any = 1;
            eligible[i] = 1;
        skip6:
            i += 1;
            var_s0_2 += 4;
        } while (i < 11);
    } else {
        i = 1;
        { void *items = D_004D9EC8; var_s0_2 = items + 4; }
        temp_f20 = 0.1f;
        do {
            if (func_0032CE78(M2C_FIELD(rule, s32 *, 0x38), i) != 0) {
                goto skip1;
            }
            if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0x3C), i) != 0) {
                goto skip1;
            }
            if (M2C_FIELD(M2C_FIELD(var_s0_2, void **, 0), s32 *, 0xB4) & 0x8000) {
                goto skip1;
            }
            temp_f2 = func_0031B928(i, M2C_FIELD(player, s32 *, 0x44)) * temp_f20;
            if (!(M2C_FIELD(rule, f32 *, 0x90) <= temp_f2)) {
                goto skip1;
            }
            if (!(temp_f2 <= M2C_FIELD(rule, f32 *, 0x94))) {
                goto skip1;
            }
            any = 1;
            eligible[i] = 1;
        skip1:
            i += 1;
            var_s0_2 += 4;
        } while (i < 6);
    }
block_76:
    if (any != 0) {
        goto block_78;
    }
    return 0;
block_78:
    if (M2C_FIELD(rule, s32 *, 0x98) == 0) {
        goto checkTarget;
    }
    any = 0;
    i = 1;
    {
        void *base = D_004D9EC8;
        var_s3 = base + 4;
    }
    do {
        if (eligible[i] == 0) {
            goto block_88;
        }
        if (func_0032CE78(M2C_FIELD(rule, s32 *, 0x38), i) != 0) {
            goto block_88;
        }
        if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0x3C), i) != 0) {
            goto block_88;
        }
        if (M2C_FIELD(M2C_FIELD(var_s3, void **, 0), s32 *, 0xB4) & 0x8000) {
            goto block_88;
        }
        temp_s0_2 = D_00535A28;
        if (M2C_FIELD(((func_0031BB20(i, M2C_FIELD(player, s32 *, 0x44)) * 4) + temp_s0_2), s32 *, 0x3E1CC) == 0) {
            goto block_87;
        }
        any = 1;
        goto block_89;
    block_87:
    block_88:
        i += 1;
        var_s3 += 4;
    } while (i < 0xB);
block_89:
    if (any == 0) {
        return 0;
    }
checkTarget:
    if (M2C_FIELD(rule, s32 *, 0x9C)) {
        s32 possible = 0;
        f32 distance = func_0031B928(team - 4, M2C_FIELD(player, s32 *, 0x44)) * 0.1f;
        if (distance < M2C_FIELD(rule, f32 *, 0xA0)) return 0;
        if (M2C_FIELD(rule, f32 *, 0xA4) < distance) return 0;
        if (M2C_FIELD(rule, s32 *, 0xA8)) {
            register s32 offset __asm__("$2") = team * 3;
            register s32 six __asm__("$3") = 6;
            register s32 three __asm__("$4") = 3;
            register s32 end __asm__("$7") = six - offset;
            __asm__("" : "+r"(end));
            i = three - offset;
            __asm__("" : : "r"(i));
            if (({ register s32 valid __asm__("$3") = i < end; valid; })) {
                register s32 limit __asm__("$11") = end;
                s32 delta = i * 4;
                s32 *values;
                register void *table __asm__("$6") = D_00535A28;
                void *base = (void *)(delta + M2C_FIELD(player, s32 *, 0x44) * 24 + (s32)table);
                values = base + 0x3E2A8;
                do {
                    s32 bits = -1;
                    register s32 clearMask __asm__("$2") = -0x421;
                    if (!M2C_FIELD(rule, s32 *, 0x38)) bits = clearMask;
                    if (!M2C_FIELD(rule, s32 *, 0x3C)) {
                        bits &= ~((1U << M2C_FIELD(D_00535C38, s32 *, 0x371C)) | (1U << M2C_FIELD(D_00535C38, s32 *, 0x375C)));
                    }
                    if (!*values++ && (bits & 1)) {
                        possible = 1;
                        break;
                    }
                    i++;
                } while (i < limit);
            }
            if (!possible) return 0;
        }
    }
    if (M2C_FIELD(rule, s32 *, 0xAC)) {
        switch (M2C_FIELD(rule, s32 *, 0xB0)) {
        case 0:
            tTeam = team;
            target = M2C_FIELD(player, s32 *, 0x44);
            t0 = M2C_FIELD(rule, s32 *, 0x38);
            selector = 0;
            goto check;
        case 1:
            tTeam = team;
            target = M2C_FIELD(player, s32 *, 0x44);
            t0 = M2C_FIELD(rule, s32 *, 0x38);
            selector = -1;
            goto check;
        case 2:
            tTeam = team;
            target = M2C_FIELD(player, s32 *, 0x44);
            t0 = M2C_FIELD(rule, s32 *, 0x38);
            __asm__("" : : "r"(tTeam));
            selector = -2;
        check:
            if (func_0032CEE8(selector, target, tTeam, tTeam, t0, M2C_FIELD(rule, s32 *, 0x3C)) != M2C_FIELD(rule, s32 *, 0xB4)) return 0;
        }
    }
    return 1;
}

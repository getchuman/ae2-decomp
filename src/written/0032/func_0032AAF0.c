#include "common.h"
#include "m2c_macros.h"

f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031BB20(s32, s32);
s32 func_0032CC88(s32, s32);
s32 func_0032CCB8(s32);
s32 func_0032CE78(s32, s32);
s32 func_0032CEB0(s32, s32);
s32 func_0032CEE8(s32, s32, s32, s32, s32, s32);
f32 func_00336210(f32);
extern M2C_UNK D_004D9EC8[];
extern void *D_00535A28;
extern void *D_00535C38;

s32 func_0032AAF0(s32 arg0, s32 arg1) {
    /* Matching device: pins retain the team, player and cursor registers.
    The empty asm constraints preserve the loop start, the rejection
    branch in the selector switch and the final boolean conversion. */
    s8 eligible[11];
    s32 first;
    s32 last;
    s32 found;
    u32 clear;
    u32 clear2;
    f32 angle;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    s32 temp_s3_2;
    register s32 team __asm__("$22");
    s32 teamOffset;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 target;
    s32 selector;
    s32 var_a2;
    s32 mask;
    register s32 i __asm__("$17");
    s32 any;
    s32 candidate;
    s32 sector;
    void *entry;
    void *rule;
    void *details;
    register void *player __asm__("$20");
    void *var_a1;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s3;
    void *var_s3_2;

    team = M2C_FIELD(arg1, s32 *, 8);
    rule = D_00535A28 + (arg0 * 0x2A0);
    found = 0;
    teamOffset = team * 5;
    first = teamOffset + 1;
    last = teamOffset + 6;
    candidate = first;
    if (candidate >= last) {
        goto done;
    }
    do {
        if (candidate == M2C_FIELD(arg1, s32 *, 0x44)) {
            goto skip;
        }
        if (func_0032CE78(M2C_FIELD(rule, s32 *, 0xC0), candidate) != 0) {
            goto skip;
        }
        if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0xC4), candidate) != 0) {
            goto skip;
        }
        entry = M2C_FIELD(((candidate * 4) + (void *)D_004D9EC8), void **, 0);
        {
            register s32 flags __asm__("$3") = M2C_FIELD(entry, s32 *, 0xB4);
            if (flags & 0x8000) goto skip;
        }
        details = entry + 0x460;
        player = entry + 0x80;
        if (M2C_FIELD(rule, s32 *, 0xB8) && !M2C_FIELD(details, s32 *, 0x3C)) goto skip;
        if (M2C_FIELD(rule, s32 *, 0xBC)) {
            temp_a1 = M2C_FIELD(details, s32 *, 0x40);
            if (!temp_a1) goto skip;
            if (!M2C_FIELD(rule, s32 *, 0xC0) && !(temp_a1 & 0x420)) goto skip;
            if (!M2C_FIELD(rule, s32 *, 0xC4) && !(temp_a1 & ((1U << M2C_FIELD(D_00535C38, s32 *, 0x371C)) | (1U << M2C_FIELD(D_00535C38, s32 *, 0x375C))))) goto skip;
        }
        if (M2C_FIELD(rule, s32 *, 0xC8)) {
            var_a2 = 0;
            var_a1 = D_00535A28 + 0x3E4A8;
            i = 1;
            do {
                var_a2 |= M2C_FIELD(var_a1, s32 *, 0) & (1U << M2C_FIELD(player, s32 *, 0x44));
                var_a1 += 4;
                i -= 1;
            } while (i >= 0);
            if (!var_a2) goto skip;
        }
        if (M2C_FIELD(rule, s32 *, 0xCC) == 0) {
            goto block_34;
        }
        temp_v1_3 = M2C_FIELD(M2C_FIELD(player, void **, 0), s32 *, 0x44);
        if (temp_v1_3 >= M2C_FIELD(rule, s32 *, 0xD0)) {
            goto block_30;
        }
        goto skip;
    block_30:
        if (M2C_FIELD(rule, s32 *, 0xD4) >= temp_v1_3) {
            goto block_33;
        }
        goto skip;
    block_33:
    block_34:
        if (M2C_FIELD(rule, s32 *, 0xD8) == 0) {
            goto block_41;
        }
        temp_v1_4 = M2C_FIELD(M2C_FIELD(player, void **, 0), s32 *, 0x90);
        if (temp_v1_4 >= M2C_FIELD(rule, s32 *, 0xDC)) {
            goto block_37;
        }
        goto skip;
    block_37:
        if (M2C_FIELD(rule, s32 *, 0xE0) >= temp_v1_4) {
            goto block_40;
        }
        goto skip;
    block_40:
    block_41:
        if (M2C_FIELD(rule, s32 *, 0xE4) == 0) {
            goto block_48;
        }
        temp_v1_5 = M2C_FIELD(M2C_FIELD(player, void **, 0), s32 *, 0x8C);
        if (temp_v1_5 >= M2C_FIELD(rule, s32 *, 0xE8)) {
            goto block_44;
        }
        goto skip;
    block_44:
        if (M2C_FIELD(rule, s32 *, 0xEC) >= temp_v1_5) {
            goto block_47;
        }
        goto skip;
    block_47:
    block_48:
        if (M2C_FIELD(rule, s32 *, 0xF0) == 0) {
            goto block_53;
        }
        temp_s0 = func_0032CC88(arg1, M2C_FIELD(details, s32 *, 0x38));
        temp_v1_6 = func_0032CCB8(M2C_FIELD(details, s32 *, 0x38));
        if (temp_s0 < M2C_FIELD(rule, s32 *, 0xF4)) {
            goto skip;
        }
        if (M2C_FIELD(rule, s32 *, 0xF8) < temp_s0) {
            goto skip;
        }
        if (temp_v1_6 < M2C_FIELD(rule, s32 *, 0xFC)) {
            goto skip;
        }
        if (M2C_FIELD(rule, s32 *, 0x100) < temp_v1_6) {
            goto skip;
        }
    block_53:
        if (M2C_FIELD(rule, s32 *, 0x104) == 0) {
            goto block_64;
        }
        temp_f1 = func_0031B928(0, M2C_FIELD(player, s32 *, 0x44)) * 0.1f;
        if (!(temp_f1 < M2C_FIELD(rule, f32 *, 0x108))) {
            goto block_56;
        }
        goto skip;
    block_56:
        if (!(M2C_FIELD(rule, f32 *, 0x10C) < temp_f1)) {
            goto block_59;
        }
        goto skip;
    block_59:
        if (M2C_FIELD(rule, s32 *, 0x110) == 0) {
            goto block_64;
        }
        mask = -1;
        if (M2C_FIELD(rule, s32 *, 0xC0) == 0) {
            mask = -0x421;
        }
        if (M2C_FIELD(rule, s32 *, 0xC4) != 0) {
            goto block_63;
        }
        mask &= ~((1U << M2C_FIELD(D_00535C38, s32 *, 0x371C)) | (1U << M2C_FIELD(D_00535C38, s32 *, 0x375C)));
    block_63:
        if (!(M2C_FIELD(((func_0031BB20(0, M2C_FIELD(player, s32 *, 0x44)) * 4) + D_00535A28), s32 *, 0x3E1CC) & mask)) {
            goto skip;
        }
    block_64:
        any = 0;
        if (M2C_FIELD(rule, s32 *, 0x114) == 0) {
            goto block_90;
        }
        i = 0xA;
        clear = (u32)(eligible + 10);
        do {
            i -= 1;
            M2C_FIELD(clear, s8 *, 0) = 0;
            clear--;
        } while (i >= 0);
        temp_v1_7 = (team ^ 1) * 5;
        i = temp_v1_7 + 1;
        __asm__("" : : "r"(i));
        temp_s3_2 = temp_v1_7 + 6;
        if (i >= temp_s3_2) {
            goto block_76;
        }
        temp_f20 = 0.1f;
        var_s0_2 = (i * 4) + (void *)D_004D9EC8;
        do {
            if (func_0032CE78(M2C_FIELD(rule, s32 *, 0xC0), i) != 0) {
                goto block_75;
            }
            if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0xC4), i) != 0) {
                goto block_75;
            }
            if (M2C_FIELD(M2C_FIELD(var_s0_2, void **, 0), s32 *, 0xB4) & 0x8000) {
                goto block_75;
            }
            temp_f2 = func_0031B928(i, M2C_FIELD(player, s32 *, 0x44)) * temp_f20;
            if (!(M2C_FIELD(rule, f32 *, 0x118) <= temp_f2)) {
                goto block_75;
            }
            if (!(temp_f2 <= M2C_FIELD(rule, f32 *, 0x11C))) {
                goto block_75;
            }
            any = 1;
            eligible[i] = 1;
        block_75:
            i += 1;
            var_s0_2 += 4;
        } while (i < temp_s3_2);
    block_76:
        if (any != 0) {
            goto block_78;
        }
        goto skip;
    block_78:
        if (M2C_FIELD(rule, s32 *, 0x120) == 0) {
            goto block_90;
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
            if (func_0032CE78(M2C_FIELD(rule, s32 *, 0xC0), i) != 0) {
                goto block_88;
            }
            if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0xC4), i) != 0) {
                goto block_88;
            }
            if (M2C_FIELD(M2C_FIELD(var_s3, void **, 0), s32 *, 0xB4) & 0x8000) {
                goto block_88;
            }
            temp_s0_2 = D_00535A28;
            if (M2C_FIELD(((func_0031BB20(i, M2C_FIELD(player, s32 *, 0x44)) * 4) + temp_s0_2), s32 *, 0x3E1CC) != 0) {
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
            goto skip;
        }
    block_90:
        any = 0;
        if (M2C_FIELD(rule, s32 *, 0x124) == 0) {
            goto checkTarget;
        }
        i = 0xA;
        clear2 = (u32)(eligible + 10);
        do {
            i -= 1;
            M2C_FIELD(clear2, s8 *, 0) = 0;
            clear2--;
        } while (i >= 0);
        i = first;
        if (i >= last) {
            goto block_104;
        }
        temp_f20_2 = 0.1f;
        var_s0_3 = (i * 4) + (void *)D_004D9EC8;
        do {
            if (func_0032CE78(M2C_FIELD(rule, s32 *, 0xC0), i) != 0) {
                goto block_102;
            }
            if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0xC4), i) != 0) {
                goto block_103;
            }
            temp_a1_2 = M2C_FIELD(arg1, s32 *, 0x44);
            if (i == temp_a1_2) {
                goto block_103;
            }
            if (M2C_FIELD(M2C_FIELD(var_s0_3, void **, 0), s32 *, 0xB4) & 0x8000) {
                goto block_102;
            }
            temp_f2_2 = func_0031B928(i, temp_a1_2) * temp_f20_2;
            if (!(M2C_FIELD(rule, f32 *, 0x128) <= temp_f2_2)) {
                goto block_103;
            }
            if (!(temp_f2_2 <= M2C_FIELD(rule, f32 *, 0x12C))) {
                goto block_103;
            }
            any = 1;
            eligible[i] = 1;
        block_102:
        block_103:
            i += 1;
            var_s0_3 += 4;
        } while (i < last);
    block_104:
        if (any != 0) {
            goto block_106;
        }
        goto skip;
    block_106:
        if (M2C_FIELD(rule, s32 *, 0x130) == 0) {
            goto checkTarget;
        }
        any = 0;
        i = 1;
        {
            void *base = D_004D9EC8;
            var_s3_2 = base + 4;
        }
        do {
            if (eligible[i] == 0) {
                goto block_117;
            }
            if (func_0032CE78(M2C_FIELD(rule, s32 *, 0xC0), i) != 0) {
                goto block_117;
            }
            if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0xC4), i) != 0) {
                goto block_117;
            }
            temp_a1_3 = M2C_FIELD(player, s32 *, 0x44);
            if (i == temp_a1_3) {
                goto block_117;
            }
            if (M2C_FIELD(M2C_FIELD(var_s3_2, void **, 0), s32 *, 0xB4) & 0x8000) {
                goto block_117;
            }
            temp_s0_3 = D_00535A28;
            if (M2C_FIELD(((func_0031BB20(i, temp_a1_3) * 4) + temp_s0_3), s32 *, 0x3E1CC) != 0) {
                goto block_116;
            }
            any = 1;
            goto block_118;
        block_116:
        block_117:
            i += 1;
            var_s3_2 += 4;
        } while (i < 0xB);
    block_118:
        if (any == 0) {
            goto skip;
        }
    checkTarget:
        if (M2C_FIELD(rule, s32 *, 0x134) == 0) {
            goto angleCheck;
        }
        switch (M2C_FIELD(rule, s32 *, 0x138)) {
        case 0:
            target = M2C_FIELD(player, s32 *, 0x44);
            selector = 0;
            goto check;
        case 1:
            target = M2C_FIELD(player, s32 *, 0x44);
            selector = -1;
            goto check;
        case 2:
            target = M2C_FIELD(player, s32 *, 0x44);
            selector = -2;
            goto check;
        check:
            {
                s32 result = func_0032CEE8(selector, target, team, team, M2C_FIELD(rule, s32 *, 0xC0), M2C_FIELD(rule, s32 *, 0xC4));
                if (result == M2C_FIELD(rule, s32 *, 0x13C)) goto angleCheck;
                __asm__("" : "+r"(result));
                goto skip;
            }
        case 3:
            if (func_0032CEE8(M2C_FIELD(arg1, s32 *, 0x44), M2C_FIELD(player, s32 *, 0x44), team, team, M2C_FIELD(rule, s32 *, 0xC0), M2C_FIELD(rule, s32 *, 0xC4)) != M2C_FIELD(rule, s32 *, 0x13C)) {
                goto skip;
            }
        }
    angleCheck:
        if (M2C_FIELD(rule, s32 *, 0x140) == 0) {
            goto accept;
        }
        angle = func_00336210((func_0031B9D8(M2C_FIELD(arg1, s32 *, 0x44), M2C_FIELD(player, s32 *, 0x44)) - M2C_FIELD(arg1, f32 *, 0x14)) + 3.1415926f);
        if (!(0.39269907f < angle)) {
            goto block_142;
        }
        sector = 1;
        if (angle <= 1.1780972f) {
            goto testSector;
        }
    block_142:
        if (!(1.1780972f < angle)) {
            goto block_144;
        }
        sector = 2;
        if (angle <= 1.9634953f) {
            goto testSector;
        }
    block_144:
        if (!(1.9634953f < angle)) {
            goto block_146;
        }
        sector = 4;
        if (angle <= 2.7488933f) {
            goto testSector;
        }
    block_146:
        if (!(2.7488933f < angle)) {
            goto block_148;
        }
        sector = 8;
        if (angle <= 3.5342916f) {
            goto testSector;
        }
    block_148:
        if (!(3.5342916f < angle)) {
            goto block_150;
        }
        sector = 0x10;
        if (angle <= 4.3196893f) {
            goto testSector;
        }
    block_150:
        if (!(4.3196893f < angle)) {
            goto block_152;
        }
        sector = 0x20;
        if (angle <= 5.105088f) {
            goto testSector;
        }
    block_152:
        sector = -0x80;
        if (!(5.105088f < angle)) {
            goto testSector;
        }
        sector = 0x40;
        if (angle <= 5.890486f) {
            goto testSector;
        }
        sector = -0x80;
    testSector:
        if (!(sector & M2C_FIELD(rule, s32 *, 0x144))) {
            goto skip;
        }
    accept:
        found = 1;
        __asm__("" : "+r"(found));
        goto done;
    skip:
        candidate += 1;
    } while (candidate < last);
done:
    return found != 0;
}

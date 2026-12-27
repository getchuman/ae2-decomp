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

s32 func_0032B3C0(s32 arg0, s32 arg1) {
    /* Matching device: volatile bounds and register pins reproduce the two
       team scans. Empty asm constraints keep table addresses and loop
       indices live and prevent folding the selector and boolean return. */
    s8 eligible[11];
    volatile s32 first;
    volatile s32 last;
    s32 bound;
    s32 found;
    u32 cursor;
    f32 angle;
    f32 temp_f1;
    f32 temp_f20_2;
    f32 temp_f2_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_s0;
    void *temp_s0_3;
    register s32 team __asm__("$22");
    s32 teamOffset;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 target;
    s32 selector;
    s32 present;
    s32 mask;
    register s32 i __asm__("$17");
    s32 any;
    s32 candidate;
    s32 sector;
    void *entry;
    void *rule;
    void *details;
    void *player;
    register void *teamMasks __asm__("$4");
    void *scan;
    void *players;

    team = M2C_FIELD(arg1, s32 *, 8) ^ 1;
    rule = D_00535A28 + (arg0 * 0x2A0);
    found = 0;
    teamOffset = team * 5;
    last = teamOffset + 6;
    first = teamOffset + 1;
    candidate = first;
    if (candidate >= last) {
        goto done;
    }
    do {
        if (candidate == M2C_FIELD(arg1, s32 *, 0x44)) {
            goto skip;
        }
        if (func_0032CE78(M2C_FIELD(rule, s32 *, 0x150), candidate) != 0) {
            goto skip;
        }
        if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0x154), candidate) != 0) {
            goto skip;
        }
        entry = M2C_FIELD(((candidate * 4) + (void *)D_004D9EC8), void **, 0);
        {
            s32 flags = M2C_FIELD(entry, s32 *, 0xB4);
            if (flags & 0x8000) goto skip;
        }
        details = entry + 0x460;
        player = entry + 0x80;
        if (M2C_FIELD(player, s32 *, 0x34) & 0x8000) goto skip;
        if (M2C_FIELD(rule, s32 *, 0x148) && !M2C_FIELD(details, s32 *, 0x3C)) goto skip;
        if (M2C_FIELD(rule, s32 *, 0x14C)) {
            temp_a1 = M2C_FIELD(details, s32 *, 0x40);
            if (!temp_a1) goto skip;
            if (!M2C_FIELD(rule, s32 *, 0x150) && !(temp_a1 & 0x420)) goto skip;
            if (!M2C_FIELD(rule, s32 *, 0x154) && !(temp_a1 & ((1U << M2C_FIELD(D_00535C38, s32 *, 0x371C)) | (1U << M2C_FIELD(D_00535C38, s32 *, 0x375C))))) goto skip;
        }
        if (M2C_FIELD(rule, s32 *, 0x158)) {
            present = 0;
            {
                register void *base __asm__("$5") = D_00535A28;
                teamMasks = base + 0x3E4A8;
            }
            i = 1;
            do {
                present |= M2C_FIELD(teamMasks, s32 *, 0) & (1U << M2C_FIELD(player, s32 *, 0x44));
                teamMasks += 4;
                i -= 1;
            } while (i >= 0);
            if (!present) goto skip;
        }
        if (M2C_FIELD(rule, s32 *, 0x15C) == 0) {
            goto block_34;
        }
        temp_v1_3 = M2C_FIELD(M2C_FIELD(player, void **, 0), s32 *, 0x44);
        if (temp_v1_3 >= M2C_FIELD(rule, s32 *, 0x160)) {
            goto block_30;
        }
        goto skip;
    block_30:
        if (M2C_FIELD(rule, s32 *, 0x164) >= temp_v1_3) {
            goto block_33;
        }
        goto skip;
    block_33:
    block_34:
        if (M2C_FIELD(rule, s32 *, 0x168) == 0) {
            goto block_41;
        }
        temp_v1_4 = M2C_FIELD(M2C_FIELD(player, void **, 0), s32 *, 0x90);
        if (temp_v1_4 >= M2C_FIELD(rule, s32 *, 0x16C)) {
            goto block_37;
        }
        goto skip;
    block_37:
        if (M2C_FIELD(rule, s32 *, 0x170) >= temp_v1_4) {
            goto block_40;
        }
        goto skip;
    block_40:
    block_41:
        if (M2C_FIELD(rule, s32 *, 0x174) == 0) {
            goto block_48;
        }
        temp_v1_5 = M2C_FIELD(M2C_FIELD(player, void **, 0), s32 *, 0x8C);
        if (temp_v1_5 >= M2C_FIELD(rule, s32 *, 0x178)) {
            goto block_44;
        }
        goto skip;
    block_44:
        if (M2C_FIELD(rule, s32 *, 0x17C) >= temp_v1_5) {
            goto block_47;
        }
        goto skip;
    block_47:
    block_48:
        if (M2C_FIELD(rule, s32 *, 0x180) == 0) {
            goto block_53;
        }
        temp_s0 = func_0032CC88(arg1, M2C_FIELD(details, s32 *, 0x38));
        temp_v1_6 = func_0032CCB8(M2C_FIELD(details, s32 *, 0x38));
        if (temp_s0 < M2C_FIELD(rule, s32 *, 0x184)) {
            goto skip;
        }
        if (M2C_FIELD(rule, s32 *, 0x188) < temp_s0) {
            goto skip;
        }
        if (temp_v1_6 < M2C_FIELD(rule, s32 *, 0x18C)) {
            goto skip;
        }
        if (M2C_FIELD(rule, s32 *, 0x190) < temp_v1_6) {
            goto skip;
        }
    block_53:
        if (M2C_FIELD(rule, s32 *, 0x194) == 0) {
            goto block_90;
        }
        temp_f1 = func_0031B928(0, M2C_FIELD(player, s32 *, 0x44)) * 0.1f;
        if (!(temp_f1 < M2C_FIELD(rule, f32 *, 0x198))) {
            goto block_56;
        }
        goto skip;
    block_56:
        if (!(M2C_FIELD(rule, f32 *, 0x19C) < temp_f1)) {
            goto block_59;
        }
        goto skip;
    block_59:
        if (M2C_FIELD(rule, s32 *, 0x1A0) == 0) {
            goto block_90;
        }
        mask = -1;
        if (M2C_FIELD(rule, s32 *, 0x150) == 0) {
            mask = -0x421;
        }
        if (M2C_FIELD(rule, s32 *, 0x154) != 0) {
            goto block_63;
        }
        mask &= ~((1U << M2C_FIELD(D_00535C38, s32 *, 0x371C)) | (1U << M2C_FIELD(D_00535C38, s32 *, 0x375C)));
    block_63:
        if (!(M2C_FIELD(((func_0031BB20(0, M2C_FIELD(player, s32 *, 0x44)) * 4) + D_00535A28), s32 *, 0x3E1CC) & mask)) {
            goto skip;
        }
    block_90:
        any = 0;
        if (M2C_FIELD(rule, s32 *, 0x1A4) == 0) {
            goto checkTarget;
        }
        i = 0xA;
        cursor = (u32)(eligible + 10);
        do {
            i -= 1;
            M2C_FIELD(cursor, s8 *, 0) = 0;
            cursor--;
        } while (i >= 0);
        {
            void *table;
            register s32 off __asm__("$2");
            i = first;
            bound = last;
            if (i >= bound) goto block_104;
            off = i * 4;
            table = D_004D9EC8;
            __asm__("" : : "r"(table), "r"(bound));
            temp_f20_2 = 0.1f;
            scan = (void *)(off + (s32)table);
        }
        do {
            if (func_0032CE78(M2C_FIELD(rule, s32 *, 0x150), i) != 0) {
                goto block_102;
            }
            if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0x154), i) != 0) {
                goto block_103;
            }
            temp_a1_2 = M2C_FIELD(arg1, s32 *, 0x44);
            if (i == temp_a1_2) {
                goto block_103;
            }
            if (M2C_FIELD(M2C_FIELD(scan, void **, 0), s32 *, 0xB4) & 0x8000) {
                goto block_102;
            }
            temp_f2_2 = func_0031B928(i, temp_a1_2) * temp_f20_2;
            if (!(M2C_FIELD(rule, f32 *, 0x1A8) <= temp_f2_2)) {
                goto block_103;
            }
            if (!(temp_f2_2 <= M2C_FIELD(rule, f32 *, 0x1AC))) {
                goto block_103;
            }
            any = 1;
            eligible[i] = any;
        block_102:
        block_103:
            i += 1;
            scan += 4;
            bound = last;
        } while (i < bound);
    block_104:
        if (any != 0) {
            goto block_106;
        }
        goto skip;
    block_106:
        {
            s32 enabled = M2C_FIELD(rule, s32 *, 0x1B0);
            void *base;
            if (!enabled) goto checkTarget;
            any = 0;
            base = D_004D9EC8;
            __asm__("" : : "r"(base), "r"(enabled), "r"(bound));
            i = 1;
            __asm__("" : : "r"(i));
            players = base + 4;
        }
        do {
            if (eligible[i] == 0) {
                goto block_117;
            }
            if (func_0032CE78(M2C_FIELD(rule, s32 *, 0x150), i) != 0) {
                goto block_117;
            }
            if (func_0032CEB0(M2C_FIELD(rule, s32 *, 0x154), i) != 0) {
                goto block_117;
            }
            temp_a1_3 = M2C_FIELD(player, s32 *, 0x44);
            if (i == temp_a1_3) {
                goto block_117;
            }
            if (M2C_FIELD(M2C_FIELD(players, void **, 0), s32 *, 0xB4) & 0x8000) {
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
            players += 4;
        } while (i < 0xB);
    block_118:
        if (any == 0) {
            goto skip;
        }
    checkTarget:
        if (M2C_FIELD(rule, s32 *, 0x1B4)) {
            s32 possible = 0;
            f32 distance = func_0031B928(team - 4, M2C_FIELD(arg1, s32 *, 0x44)) * 0.1f;
            if (distance < M2C_FIELD(rule, f32 *, 0x1B8)) goto skip;
            if (M2C_FIELD(rule, f32 *, 0x1BC) < distance) goto skip;
            if (M2C_FIELD(rule, s32 *, 0x1C0)) {
                register s32 offset __asm__("$3") = team * 3;
                register s32 six __asm__("$2") = 6;
                register s32 three __asm__("$4") = 3;
                register s32 end __asm__("$6") = six - offset;
                __asm__("" : "+r"(end));
                i = three - offset;
                __asm__("" : : "r"(i));
                if (i < end) {
                    register s32 limit __asm__("$10") = end;
                    s32 delta = i * 4;
                    s32 *values;
                    void *base = (void *)(delta + M2C_FIELD(arg1, s32 *, 0x44) * 24 + (s32)D_00535A28);
                    values = base + 0x3E2A8;
                    do {
                        s32 bits = -1;
                        register s32 clearMask __asm__("$2") = -0x421;
                        if (!M2C_FIELD(rule, s32 *, 0x150)) bits = clearMask;
                        if (!M2C_FIELD(rule, s32 *, 0x154)) {
                            bits &= ~((1U << M2C_FIELD(D_00535C38, s32 *, 0x371C)) | (1U << M2C_FIELD(D_00535C38, s32 *, 0x375C)));
                        }
                        if (!*values++ && (bits & 1)) {
                            possible = 1;
                            break;
                        }
                        i++;
                    } while (i < limit);
                }
                if (!possible) goto skip;
            }
        }
        if (M2C_FIELD(rule, s32 *, 0x1C4) == 0) {
            goto angleCheck;
        }
        switch (M2C_FIELD(rule, s32 *, 0x1C8)) {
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
                s32 result = func_0032CEE8(selector, target, team ^ 1, team, M2C_FIELD(rule, s32 *, 0x150), M2C_FIELD(rule, s32 *, 0x154));
                if (result == M2C_FIELD(rule, s32 *, 0x1CC)) goto angleCheck;
                __asm__("" : "+r"(result));
                goto skip;
            }
        case 3:
            if (func_0032CEE8(M2C_FIELD(arg1, s32 *, 0x44), M2C_FIELD(player, s32 *, 0x44), team ^ 1, team, M2C_FIELD(rule, s32 *, 0x150), M2C_FIELD(rule, s32 *, 0x154)) != M2C_FIELD(rule, s32 *, 0x1CC)) {
                goto skip;
            }
        }
    angleCheck:
        if (M2C_FIELD(rule, s32 *, 0x1D0) == 0) {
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
        if (!(sector & M2C_FIELD(rule, s32 *, 0x1D4))) {
            goto skip;
        }
    accept:
        found = 1;
        __asm__("" : "+r"(found));
        goto done;
    skip:
        candidate += 1;
    } while (({
        register s32 stop __asm__("$4") = last;
        register s32 valid __asm__("$2") = candidate < stop;
        valid;
    }));
done:
    __asm__("" : "+r"(found));
    {
        register s32 result __asm__("$3") = found;
        __asm__("" : "+r"(result));
        return result != 0;
    }
}

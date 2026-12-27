#include "common.h"

s32 func_00189738(void);
s32 func_00189810(s32, s32, s32);
s32 func_00189910(void);
s32 func_001A44C8(void);
void func_001A4D18(void);
void func_001A54F0(void);
s32 func_001A5508(void);
void func_001A5548(void);
void func_001A5DF0(void *);
void func_001A5E40(void *);
void func_001A5E58(void *);
void func_001A5EB0(void *);
void func_001A5EE0(void *);
void func_001A68C0(s32);
void func_001A6908(void);
s32 func_001A87A0(s32, s32 *);
void func_001A87E0(s32, s32);
s32 func_001A8848(s32, s32 *);
void func_001A88A8(s32, s32);
void func_001A8EC0(s32);
s32 func_001A8ED0(s32);
s32 func_001A8F78(s32);
s32 func_001A9058(s32);
s32 func_001AA4F0(void *);
s32 func_0036F380(s32, s32, s32, s32, s32);

extern u8 D_003DF5C0[];
extern u8 D_003DF698[];
extern s32 D_00534800;
extern s32 D_00534808;
extern s32 D_0053480C;

s32 func_001A4D20(s32 stream, s32 buffer) {
    s32 src, dst;
    s32 amount;
    /* Keep both transfer lengths in the same saved register. */
    register s32 moved __asm__("$16");
    s32 paused = 0;
    s32 started = 0;
    s32 remaining = func_00189738();
    s32 unread = remaining;

    while (paused || (remaining >= 5 && func_001A8ED0(stream) != 3)) {
        /* Match the playback threshold register. */
        register s32 threshold __asm__("$2");
        if (D_00534808 && (threshold = D_0053480C) < ((s32 *)stream)[2]) {
            if (D_00534808 & 1) {
                if (paused) {
                    func_001A68C0(1);
                    if (D_00534800) {
                        func_001A5E40(D_003DF698);
                    }
                } else {
                    func_001A6908();
                    if (D_00534800) {
                        func_001A5DF0(D_003DF698);
                    }
                }
                paused ^= 1;
                func_001A4D18();
            } else if (!paused && (D_00534808 & 2)) {
                func_001A8EC0(func_001A44C8());
                func_001A4D18();
            }
        }
        amount = func_001A87A0(buffer, &src);
        if (unread > 0 && amount >= 0x10000 && func_00189910() >= 0x10000) {
            moved = func_00189810(src, 0x10000, 1);
            func_001A87E0(buffer, moved);
            unread -= moved;
        }
        func_001A54F0();
        amount = func_001A8848(buffer, &dst);
        if (amount > 0) {
            moved = func_0036F380(stream, dst, amount, buffer, *(s32 *)(buffer + 0x50008));
            func_001A88A8(buffer, moved);
            remaining -= moved;
        }
        func_001A5548();
        if (!started && func_001AA4F0(D_003DF5C0) && func_001A5508() && func_00189910() >= 0x60000) {
            func_001A68C0(1);
            if (D_00534800) {
                func_001A5E58(D_003DF698);
            }
            started = 1;
        }
    }
    if (D_00534800) {
        func_001A5EB0(D_003DF698);
    }
    while (!func_001A8F78(stream)) {
        func_001A54F0();
    }
    while (!func_001A9058(stream) && func_001A8ED0(stream) != 3) {
        func_001A54F0();
    }
    func_001A6908();
    if (D_00534800) {
        func_001A5EE0(D_003DF698);
    }
    return 1;
}

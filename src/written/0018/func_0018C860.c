#include "common.h"
#include "mmi.h"

typedef union {
    s128 v;
    s32 word;
    f32 value;
} Arg;

extern f32 D_0052D6E8;
extern s128 D_005382C0[];
s32 func_0018B458(void);
void func_0018B508(s128);
void func_0018B680(void);
void func_0018B4F8(void);
void func_0018BE18(void);
void func_0018BE60(void);
void func_0018BEB8(void);
void func_0018BEF0(s32, s128, s32);
void func_0018B4D8(f32);
void func_0018B4E8(f32);
void func_0018BCB8(s32, s32);
void func_0018BD58(s32);
void func_0018BDC8(s32);

s32 func_0018C860(s32 cmd, s32 param, s128 arg) {
    Arg a;
    Arg id;

    a.v = arg;
    switch (cmd) {
    case 22:
        return func_0018B458();
    case 23: {
        /* Match the packed zero register. */
        register s32 zero __asm__("$2") = 0;
        s128 hi = ppacw(zero, zero);
        register s128 lo __asm__("$4") = ppacw(D_0052D6E8, zero);
        func_0018B508(ppacwn(hi, lo));
        break;
    }
    case 24:
        func_0018B680();
        break;
    case 25:
        func_0018B4F8();
        break;
    case 19:
        func_0018BE18();
        break;
    case 20:
        func_0018BE60();
        break;
    case 21:
        func_0018BEB8();
        break;
    case 16:
        func_0018BEF0(0, arg, param);
        break;
    case 17:
        func_0018BEF0(1, arg, param);
        break;
    case 26:
        func_0018B4D8(a.value);
        break;
    case 27:
        func_0018B4D8(3.0f);
        break;
    case 28:
        func_0018B4E8(a.value);
        break;
    case 29:
        D_005382C0[21] = vec_with_w(arg, 1.0f);
        break;
    default:
        id.v = arg;
        if (id.word == 0x111CED) {
            func_0018BCB8(cmd, param);
        } else if (id.word == 0x111CEE) {
            func_0018BD58(cmd);
        } else if (id.word == 0x111CEF) {
            func_0018BDC8(cmd);
        } else {
            func_0018BCB8(cmd, param);
        }
    }
    return 0;
}

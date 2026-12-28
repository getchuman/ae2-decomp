#include "common.h"

s32 func_001895E0(s32, s32, s32, s32);
s32 func_001A42E0(s32);
s32 func_001A4330(void);
s32 func_001A44C8(void);
void func_001A4778(void);
void func_001A4B08(void);
void func_001A7F78(s32);
void func_001A90A0(s32);
s32 func_0039C920(void *);
void func_0039C940(s32, s32);
void func_0039CDA0(s32);

extern u8 D_003DF700[];
extern s32 D_005347F8;
extern s32 D_0053480C;
extern s32 D_00534834;
extern s32 D_00534838;
/* Matching device for the GP linker symbol. With an unsized declaration,
 * .sdata makes GCC schedule the address load as a single operation while
 * the assembler still emits the full HI16 / LO16 pair. */
extern char D_00534BF0[] __attribute__((section(".sdata")));
extern s32 D_005363E8;
extern s32 D_005363F0;

typedef struct {
    s32 status;
    void (*entry)();
    s32 stack, size;
    void *gp;
    s32 priority, currentPriority, attr, option, waitType, waitId, wakeupCount;
} Thread;

void func_001A4B78(s32 stream) {
    Thread thread;
    /* Match the stack register. */
    register s32 stack __asm__("$2");

    D_0053480C = func_001A4330() >= 9 ? 20 : 60;
    if (func_001A4330() == 15) {
        D_0053480C = 3600;
    }
    func_0039CDA0(0);
    func_001A4778();
    if (func_001A42E0(-1) == 1) {
        thread.entry = func_001A90A0;
        stack = D_005363E8;
        thread.stack = stack;
        thread.size = 0x4000;
        thread.gp = D_00534BF0;
        thread.priority = 11;
        thread.option = 0;
        D_00534838 = func_0039C920(&thread);
        func_0039C940(D_00534838, func_001A44C8());
    }
    func_001895E0(stream, 32, 12, 1);
    thread.entry = func_001A4B08;
    thread.stack = D_005363F0;
    thread.size = 0x4000;
    thread.gp = D_00534BF0;
    thread.priority = 11;
    thread.option = 0;
    D_00534834 = func_0039C920(&thread);
    func_0039C940(D_00534834, 0);
    D_005347F8 = 1;
    if (func_001A42E0(-1) == 2) {
        thread.entry = func_001A7F78;
        thread.stack = D_005363E8;
        thread.size = 0x4000;
        thread.priority = 3;
        thread.gp = D_00534BF0;
        thread.option = 0;
        D_00534838 = func_0039C920(&thread);
        func_0039C940(D_00534838, (s32)D_003DF700);
    }
}

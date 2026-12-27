#include "common.h"

typedef struct {
    s32 state;
    s32 cursor;
    u64 output;
    s32 start;
    s32 remaining;
    s32 volume;
    s32 voice;
    s32 pad;
    s32 address;
    s32 length;
} Player;

extern Player D_00548680;
extern u8 D_00540680[];
void func_001B8BA8(void);
s32 func_001C7038(void);
void func_001B8A30(void *, s32);
s32 func_001C7048(void *, s32);
s32 func_001B89C0(void *, s32, s32);
s32 func_0037DBB0(void *);
s32 func_0037DDF0(u64);
s32 func_0037DD78(u64, s32);
s32 func_0037DCF0(u64, s32, s32);

s32 func_001B8A98(void) {
    Player *p = &D_00548680;
    u64 mask;

    if (p->state == 1) {
        func_001B8BA8();
        return 0;
    }
    if (p->state == 0) {
        s32 voice = p->voice;
        p->start = func_001C7038();
        func_001B8A30(D_00540680, 0x8000);
        func_001C7048(D_00540680, p->length);
        func_001B89C0(D_00540680, p->address, p->length);
        mask = 1ULL << voice;
        {
            /* Match the buffered byte count register. */
            register s32 n __asm__("$3") = p->length;
            p->remaining = n;
        }
        func_0037DBB0(&p->voice);
        func_0037DDF0(p->output);
        {
            /* Preserve the pitch argument register. */
            register s32 rate __asm__("$5") = 44100;
            func_0037DD78(mask, rate);
        }
        func_0037DCF0(mask, p->volume, p->volume);
        p->state = 1;
        p->cursor = 0;
    }
    return 1;
}

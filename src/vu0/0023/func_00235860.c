#include "common.h"
#include "game.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s64 flags;
    u8 pad8[0x2908];
    s32 kind;
    s32 unk2914;
    void *memory;
} State;

void memory_clear(void *, s32);
s32 func_002233D0(void);
void func_0022D3F8(s32, s32, s32);
void func_00234F50(void *);
extern State D_0046AF00;
extern u8 D_00489580[];
extern void *D_005354D4;

/* Starts the state for a kind; its memory is cleared. */
void func_00235860(s32 stage, s32 kind, s32 arg2, s32 arg3, s32 arg4) {
    s32 one = 1;

    func_002233D0();
    D_0046AF00.kind = kind;
    func_0022D3F8(arg2, arg3, arg4);
    D_0046AF00.flags = 0x20;
    if (func_002233D0() == one) {
        D_0046AF00.unk2914 = 0;
    } else {
        /* matching device: an unused vector, of which only the pack delay stays */
        vec_words(one, 0, 0, 0);
        D_0046AF00.unk2914 = 0;
    }
    D_0046AF00.memory = D_00489580;
    D_005354D4 = D_00489580;
    memory_clear(D_00489580, BY_VERSION(0x2800, 0x2780));
    *(s32 *) &D_00489580[0x44] = 0;
    func_00234F50(D_00489580);
    D_003B20A0.unkDC = (s32) D_003B20A0.frame;
}

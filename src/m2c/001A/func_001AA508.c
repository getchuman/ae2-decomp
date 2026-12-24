#include "common.h"
#include "m2c_macros.h"
typedef struct { u8 b[0x40540]; } Frame;
void func_003A5420(void);
void func_003A5468(void);
typedef struct {
    s32 f0;
    s32 blocks;
    volatile s32 head;
    volatile s32 used;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 count;
} Ring;

void func_001AA508(Ring *arg0) {
    func_003A5420();
    *(s32 *) (arg0->head * 0x40540 + arg0->blocks) = 3;
    arg0->used++;
    arg0->head = (arg0->head + 1) % arg0->count;
    func_003A5468();
}

#include "common.h"

typedef struct {
    s32 pad0[3];
    volatile s32 busy;
} Queue;
void videoDecSetState(s32, s32);
void decBs0(s32);
void viBufReset(s32);
void voBufReset(Queue *);
void SleepThread(void);
extern Queue D_003DF5C0;

void videoDecMain(s32 arg0) {
    viBufReset(arg0 + 0x48);
    voBufReset(&D_003DF5C0);
    decBs0(arg0);
    while (D_003DF5C0.busy != 0) {
    }
    videoDecSetState(arg0, 3);
    SleepThread();
}

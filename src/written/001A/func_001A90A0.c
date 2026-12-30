#include "common.h"

typedef struct {
    s32 pad0[3];
    volatile s32 busy;
} Queue;
void func_001A8ED8(s32, s32);
void func_001A9118(s32);
void func_001A9650(s32);
void func_001AA4E0(Queue *);
void func_0039CA40(void);
extern Queue D_003DF5C0;

void func_001A90A0(s32 arg0) {
    func_001A9650(arg0 + 0x48);
    func_001AA4E0(&D_003DF5C0);
    func_001A9118(arg0);
    while (D_003DF5C0.busy != 0) {
    }
    func_001A8ED8(arg0, 3);
    func_0039CA40();
}

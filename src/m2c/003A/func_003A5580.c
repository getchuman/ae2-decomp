#include "common.h"

void InitAlarm(void);
s32 InitThread(void);
void InitTLBFunctions(void);
void func_003A5480(void);
s32 func_003A5510(void);
void InitExecPS2(void);

void func_003A5580(void) {
    func_003A5480();
    func_003A5510();
    InitAlarm();
    InitThread();
    InitExecPS2();
    InitTLBFunctions();
}

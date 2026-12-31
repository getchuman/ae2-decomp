#include "common.h"

void _LoadExecPS2(s32, s32, s32);
void TerminateLibrary(void);

void LoadExecPS2(s32 arg0, s32 arg1, s32 arg2) {
    TerminateLibrary();
    _LoadExecPS2(arg0, arg1, arg2);
}

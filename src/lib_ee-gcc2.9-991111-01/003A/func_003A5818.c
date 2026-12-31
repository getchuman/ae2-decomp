#include "common.h"

void _ExecOSD(s32, s32);
void TerminateLibrary(void);

void func_003A5818(s32 arg0, s32 arg1) {
    TerminateLibrary();
    _ExecOSD(arg0, arg1);
}

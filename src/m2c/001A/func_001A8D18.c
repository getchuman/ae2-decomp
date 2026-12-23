#include "common.h"

void func_001A8E80(s32);
s32 func_001A9238(void);
s32 func_001A9248(void);
s32 func_001A92D8(void);
s32 func_001A9300(void);
s32 func_001A9328(s32, s32);
s32 func_001A95D8(s32, s32, s32, s32, s32, s32);
s32 func_0036FFA0(s32, s32, s32);
s32 func_003703B8(s32, s32, s32, s32);

s32 func_001A8D18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0036FFA0(arg0, arg1, arg2);
    func_003703B8(arg0, 0, (s32) func_001A9238, 0);
    func_003703B8(arg0, 1, (s32) func_001A9248, 0);
    func_003703B8(arg0, 2, (s32) func_001A92D8, 0);
    func_003703B8(arg0, 3, (s32) func_001A9300, 0);
    func_003703B8(arg0, 5, (s32) func_001A9328, 0);
    func_001A8E80(arg0);
    func_001A95D8(arg0 + 0x48, arg3, arg4, arg5, arg6, arg7);
    return 1;
}

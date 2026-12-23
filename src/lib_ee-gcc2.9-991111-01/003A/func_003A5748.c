#include "common.h"

void func_003A5740(void);
s32 _ExecPS2(void *entry, void *gp, s32 argc, char **argv);

s32 func_003A5748(void *entry, void *gp, s32 argc, char **argv)
{
    func_003A5740();
    return _ExecPS2(entry, gp, argc, argv);
}

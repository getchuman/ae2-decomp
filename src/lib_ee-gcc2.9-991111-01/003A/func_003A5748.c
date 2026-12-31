#include "common.h"

void TerminateLibrary(void);
s32 _ExecPS2(void *entry, void *gp, s32 argc, char **argv);

s32 func_003A5748(void *entry, void *gp, s32 argc, char **argv)
{
    TerminateLibrary();
    return _ExecPS2(entry, gp, argc, argv);
}

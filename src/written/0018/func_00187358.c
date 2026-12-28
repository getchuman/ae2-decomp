#include "common.h"

char *func_00394BE0(const char *, s32);

s32 func_00187358(const char *name) {
    char *ext = func_00394BE0(name, '.');

    if (ext != NULL) {
        if (ext[1] == 'G' && ext[2] == 'Z' && ext[3] == 'S') {
            return 2;
        }
        if (ext[1] == 'B' && ext[2] == 'I' && ext[3] == 'N') {
            return 1;
        }
        return 0;
    }
    return (s32)ext;
}

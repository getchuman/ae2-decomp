#include "common.h"

void audioDecStart(s32);

void audioDecResume(s32 arg0) {
    audioDecStart(arg0);
}

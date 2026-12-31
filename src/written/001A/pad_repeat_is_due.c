#include "common.h"

s32 pad_repeat_is_due(s32 frame, s32 start, s32 period) {
    s32 result = 1;
    if (period <= 0) {
        period = 1;
    }
    if (frame == 1) return 1;
    {
        frame -= start;
        if (frame < 0 || frame % period) {
            return 0;
        }
    }
    return result;
}

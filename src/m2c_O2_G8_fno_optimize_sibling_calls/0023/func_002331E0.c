#include "common.h"

void channel_close(s32);
void channels_stop(void);
void func_00221A08(s32);

void func_002331E0(s32 arg0) {
    channels_stop();
    channel_close(1);
    func_00221A08(arg0);
}

#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 object_work(s32, s32);
s32 player_health(void);
s32 func_0013DB00(s32, s32);
s32 func_00138F50(s32);
void func_0017CA68(s32, s32);
s32 boss_motion(s32);
void func_00156708(s32, s32, s32, s32);

void bossrobo_choose(s32 arg0, s32 arg1) {
    s32 o = M2C_FIELD(arg1, s32 *, 0);
    s32 *m = (s32 *) object_work(M2C_FIELD(arg1, s32 *, 0x438), 0);
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        if (player_health() <= 0) goto wait;
            switch (func_0013DB00(o, arg1 + (func_00138F50(*m) << 5) + 0x480)) {
            case 0:
                M2C_FIELD(arg1, s32 *, 8) = 1;
                return;
            case 1:
            wait:
                M2C_FIELD(arg1, s32 *, 0xC) = FRAMES(0x1E);
                M2C_FIELD(arg1, s32 *, 8) = 3;
                break;
            case 2:
                M2C_FIELD(arg1, s32 *, 0x450) = 0;
                M2C_FIELD(arg1, s32 *, 8) = 2;
                break;
            case 3:
                M2C_FIELD(arg1, s32 *, 0x450) = 2;
                M2C_FIELD(arg1, s32 *, 8) = 2;
                break;
            case 4:
                M2C_FIELD(arg1, s32 *, 0x450) = 3;
                M2C_FIELD(arg1, s32 *, 8) = 2;
                break;
            case 5:
                M2C_FIELD(arg1, s32 *, 0x450) = 1;
                M2C_FIELD(arg1, s32 *, 8) = 2;
                break;
            }
        break;
    case 1:
        func_0017CA68(arg1 + 4, 2);
        break;
    case 2:
        if (M2C_FIELD(arg1, s32 *, 0x450) != M2C_FIELD(arg1, s32 *, 0x454)) func_0017CA68(arg1 + 4, 6);
        else func_0017CA68(arg1 + 4, 4);
        break;
    case 3:
        if (boss_motion(o) == 0) func_00156708(arg1, M2C_FIELD(arg1, s32 *, 0x450) != 0 ? 1 : 5, -1, 10);
        if (M2C_FIELD(arg1, s32 *, 0xC)-- <= 0) M2C_FIELD(arg1, s32 *, 8) = 0;
        break;
    }
}

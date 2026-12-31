#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"
#include "game.h"

s32 lua_getn();
void func_001DACC0(s32);
s32 lua_rawgeti();
s128 name_from_text(s32);
s32 lua_tostring(s32, s32);
void lua_settop(s32, s32);
void func_001DAE30(s32, s128);
void player_reset_camera(void);
void player_freeze(s32);
void channel_set_volume(s32, s32, s32);
s32 channels_get_volume(void);
void mecha_info_send_close(s32);
void func_0019A748(s32);
/* D_003B20A0 */

s32 script_enter_demo(s32 arg0) {
    s32 i;
    s32 n;

    n = lua_getn(arg0, 1);
    func_001DACC0(4);
    script_begin();
    for (i = 1; i <= n; i++) {
        lua_rawgeti(arg0, 1, i);
        script_push(name_from_text(lua_tostring(arg0, 2)));
        lua_settop(arg0, -2);
    }
    func_001DAE30(0x13, 0);
    script_end();
    D_003B20A0.pause |= 8;
    player_reset_camera();
    player_freeze(1);
    channel_set_volume(1, channels_get_volume(), 10);
    mecha_info_send_close(1);
    func_0019A748(0);
    return 0;
}

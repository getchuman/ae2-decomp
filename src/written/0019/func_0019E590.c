#include "script_stack.h"
#include "game.h"

extern s32 func_002711F0(void);
extern s32 camera_is_free(void);
extern void query_make(void *, s128);
extern void query_send_set_cur(void *, s32);
s32 win_post(void *, s128, s128);
extern void player_stop_sounds(void);
extern void func_001DAE30(s32, s128);

extern s128 D_004FA4C0[], D_004FA4D0[], D_004FA4E0[], D_004FA4F0[];
extern s16 D_005346F8;
extern s32 D_00536394;
extern u8 D_0053C140[];

void func_0019E590(void) {
    s32 status;
    s128 *message;
    s128 *value;
    if (func_002711F0() == 0) {
        status = camera_is_free();
        if (status == 0) {
            D_003B20A0.pause |= 1;
            query_make(D_0053C140, D_004FA4C0[0]);
            query_send_set_cur(D_0053C140, 1);
            win_post(D_0053C140, D_004FA4D0[0], vec_words(0x988, status, status, status));
            message = D_004FA4E0;
            value = D_004FA4F0;
            win_post(D_0053C140, *message, *value);
            player_stop_sounds();
            func_001DAE30(0x15, 0);
            D_005346F8 = 1;
            D_00536394 = 0;
        }
    }
}

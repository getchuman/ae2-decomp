#include "common.h"
#include "mmi.h"

void *func_0017E9F8(s128);
void player_stop_damage(void);
s128 object_position(void *);
s128 object_direction(void *);
void func_0017F760(s128, s128, s128, s128, s128);

void func_0017FE78(s128 pos) {
    void *obj = func_0017E9F8(pos);

    if (obj != NULL) {
        s128 p;

        player_stop_damage();
        p = object_position(obj);
        func_0017F760(p, object_direction(obj), vec_with_z_in_high(0, 1.0f), vec_with_z_in_high(0, 1.0f), 0);
    }
}

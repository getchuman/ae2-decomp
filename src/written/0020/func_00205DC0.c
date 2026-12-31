#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "globals/D_00554C20.h"
#include "version.h"
s32 func_00192458(s32, s128, f32);
s32 func_001DA6F8(s32);
s128 func_001DA980(s32, s32, s128);
void func_002057D0(s32);
void func_00205800(s32, s128);
s32 func_00205BC0(s32, s32);
s32 func_00206008(s32, s32);
s128 body_place(s32);
s32 body_set_motion(s32, s128);
s32 player_first(void);

static inline s32 sees(s32 self) {
    if (M2C_FIELD(self, s32 *, 0x10) == 0) {
        return 0;
    }
    return low_word(func_001DA980(func_001DA6F8(M2C_FIELD(self, s32 *, 0x10)), 0x38, (s128) 0));
}

/* One step of the chase after the player; returns the next state, or 0 to stay. */
s32 func_00205DC0(s32 self, s32 step) {
    void *chase = M2C_FIELD(self, void **, 0x78);
    s32 player = player_first();
    s32 model = M2C_FIELD(self, s32 *, 0x14);
    s128 place = body_place(model);

    M2C_FIELD(self, s32 *, 0x74) += step;
    if (M2C_FIELD(self, s32 *, 0x74) == 0) {
        body_set_motion(model, D_00554C20.unk40);
        if (M2C_FIELD(self, s32 *, 0x20) == 0) {
            M2C_FIELD(self, s32 *, 0x20) = func_00192458(0x2553, place, 1.0f);
        }
        func_002057D0(self);
        M2C_FIELD(chase, s128 *, 0) = M2C_FIELD(player, s128 *, 0x10);
        M2C_FIELD(chase, s32 *, 0x10) = 0;
        M2C_FIELD(chase, s32 *, 0x14) = 0;
        return func_00205DC0(self, 1);
    }
    if (vec_x(vec_distance(place, M2C_FIELD(player, s128 *, 0x10))) > D_00554C20.distance && !sees(self)) {
        M2C_FIELD(chase, s32 *, 0x14)++;
        if (M2C_FIELD(chase, s32 *, 0x14) > D_00554C20.limit) {
            M2C_FIELD(self, s32 *, 0x74) = 0;
            return (s32) func_00205BC0;
        }
    } else {
        M2C_FIELD(chase, s32 *, 0x14) = 0;
    }
    if (M2C_FIELD(self, s32 *, 0x48) != 0) {
        if (M2C_FIELD(chase, s32 *, 0x10) == 0) {
            s128 ahead = vec_scale(M2C_FIELD(player, s128 *, 0x20), 40.0f);

            M2C_FIELD(chase, s128 *, 0) = vec_add(M2C_FIELD(player, s128 *, 0x10), ahead);
        }
        M2C_FIELD(chase, s32 *, 0x10)++;
        if (M2C_FIELD(chase, s32 *, 0x10) > FRAMES(0xB4)) {
            return (s32) func_00206008;
        }
    } else {
        M2C_FIELD(chase, s128 *, 0) = M2C_FIELD(player, s128 *, 0x10);
    }
    func_00205800(self, vec_sub(M2C_FIELD(chase, s128 *, 0), place));
    if (M2C_FIELD(self, s32 *, 0x10) != 0) {
        func_001DA980(func_001DA6F8(M2C_FIELD(self, s32 *, 0x10)), 0x37, (s128) 0);
    }
    return 0;
}

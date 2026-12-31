#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "version.h"

s32 map_hit_line(s128, s128, s32, s32, s32, s32);

s128 func_0028F9B0(void *arg0) {
    s128 hit;
    s128 normal;
    f32 temp_a1;
    s128 temp_a0;
    s128 temp_v0_2;
    s128 position;
    s32 temp_v0;
    s8 var_v0;

    temp_a0 = vec_sub(M2C_FIELD(arg0, s128 *, 0x20), pcpyld_0b(pextlw_a0(0.5f)));
    position = vec_add(temp_a0, BY_VERSION(vec_scale(M2C_FIELD(arg0, s128 *, 0x40), PER_FRAME(1.0f)), M2C_FIELD(arg0, s128 *, 0x40)));
    temp_v0 = map_hit_line(temp_a0, position, (s32) &hit, (s32) &normal, 7, 0);
    if (temp_v0 != 0) {
        goto block_8;
    }
    if (M2C_FIELD(arg0, s8 *, 0xD) != 0) {
        goto block_3;
    }
    goto block_6;
block_3:
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) -0.3f;
    goto finish;
block_6:
    M2C_FIELD(arg0, f32 *, 0x44) = float_max(M2C_FIELD(arg0, f32 *, 0x44) - PER_FRAME(0.1f), -3.0f);
    goto finish;
block_8:
    if (temp_v0 == 1) {
        goto finish;
    }
    if (temp_v0 != 2) {
        goto finish;
    }
    var_v0 = M2C_FIELD(arg0, s8 *, 0xD);
    if (!(0.3f < low_float(prot3w(normal)))) {
        goto check_stop;
    }
    if (!(-0.4f < M2C_FIELD(arg0, f32 *, 0x44))) {
        goto check_stop;
    }
    var_v0 = 1;
check_stop:
    if (var_v0 == 0) {
        goto bounce;
    }
    M2C_FIELD(arg0, s128 *, 0x40) = (s128) 0;
    M2C_FIELD(arg0, s8 *, 8) = 2;
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) * 0.3f);
    goto record_hit;
bounce:
    temp_v0_2 = vec_sub(M2C_FIELD(arg0, s128 *, 0x40), vec_scale(normal, 2.0f * vec_x(vec_dot(M2C_FIELD(arg0, s128 *, 0x40), normal))));
    M2C_FIELD(arg0, s128 *, 0x40) = temp_v0_2;
    M2C_FIELD(arg0, s128 *, 0x40) = vec_scale(temp_v0_2, 0.5f);
record_hit:
    temp_a1 = low_float(prot3w(hit));
    M2C_FIELD(arg0, s128 *, 0x50) = normal;
    position = hit;
    M2C_FIELD(arg0, f32 *, 0x6C) = temp_a1;
finish:
    return vec_add(position, pcpyld_0b(pextlw_a0(0.5f)));
}

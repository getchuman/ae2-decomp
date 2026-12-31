#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* to = from, larger by s in all three directions */
static inline void mat_scale_all(void *to, void *from, f32 s) {
    mat_scale(to, from, vec_set(s, s, s, 1.0f));
}

void mat_from_angles(void *, s128);
int model_find(s128);
int motion_find(s128);
void motion_pose(void *);
int model_is_outside(int, void *);
void model_queue_add(void *);
int func_001B9B30(s128, float, float);
int func_001DA978(int);
void func_001D3118(void *, s128, void *, int, u64);
void object_set_position(int, s128);
extern u8 D_00503330[];

#define MATRIX ((void *)0x70003210)
#define ROTATION ((void *)0x70003250)
#define VEC(offset) M2C_MEMBER(arg1, s128 *, offset)
typedef struct {
    s128 matrix[4];
    int id, handle;
    float field48;
    int flags;
    u8 pad[0xF0];
} Packet;

s128 lot_icon_update(int arg0, void *arg1, s128 arg2) {
    Packet packet;
    s128 point;
    s128 position;
    s128 scale;
    scale = VEC(0x60);
    if (M2C_MEMBER(arg1, int *, 0x7C))
        return 0;
    position = vec_add_xyz(VEC(0x20), vec_with_y((s128)0, low_float(VEC(0x50))));
    point = position;
    mat_translation(MATRIX, &point);
    mat_scale(MATRIX, MATRIX, vec_set(low_float(scale), low_float(prot3w(scale)), low_float(scale), 1.0f));
    mat_from_angles(ROTATION, VEC(0x30));
    mat_mul(MATRIX, MATRIX, ROTATION);
    mat_copy(packet.matrix, MATRIX);
    packet.handle = model_find(VEC(0));
    packet.id = motion_find(VEC(0x10));
    packet.field48 = M2C_MEMBER(arg1, float *, 0x70);
    packet.flags = 7;
    motion_pose(&packet);
    if (!model_is_outside(packet.handle, &packet)) {
        model_queue_add(&packet);
        func_001B9B30(position, 2.9999998f, 200.0f);
        mat_scale_all(MATRIX, MATRIX, 0.2f);
        func_001D3118(D_00503330, 0, MATRIX, 16, (u32)func_001DA978(arg0));
    }
    VEC(0x20) = position;
    object_set_position(arg0, position);
    return 0;
}

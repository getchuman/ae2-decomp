#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 object_position(void *);
s32 func_001DA8C8(s32);
void camera_shake(f32, f32, f32, s32);
void camera_shake_at(f32, f32, f32, f32, s32, s128);
void t_camquake_list_remove(s32, s32);
s32 t_camquake_list_add(s32, s32);
s128 object_param(s32, s32);
void stage_object_step(s32, s32, s32);
s32 func_0033B780(s32);

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 mask;
    s32 unkC;
    s32 unk10;
} Slot;

typedef struct {
    u8 unk0[0x24];
    Slot slots[16];
} Group;

s128 t_camquake_step(s32 arg0, s32 arg1, s128 unused) {
    f32 temp_f15;
    s32 activeMask;
    s32 obj;
    s32 oldCount;
    void *counter;
    void *nextGroup;
    void *next;
    void *node;
    Group *group;
    s32 i;

    stage_object_step(arg0, arg1, 0);
    group = M2C_FIELD(arg1, void **, 0x3C0);
    while (group != NULL) {

        nextGroup = M2C_FIELD(group, void **, 4);
        obj = func_0033B780(M2C_FIELD(group, s32 *, 0));
        if ((obj != 0) && (low_float(object_param(obj, 3)) == 0.0f)) {
            activeMask = func_001DA8C8(obj);
            M2C_FIELD(group, s128 *, 0x10) = object_position((void *) obj);
            for (i = 0; i < 16; i++) {
                if (group->slots[i].unk4 != 0 && (activeMask & group->slots[i].mask)) {
                    t_camquake_list_add((s32) group, (s32) &group->slots[i]);
                }
            }
            node = M2C_FIELD(group, void **, 0x20);
            if (node != NULL) {
                do {
                    next = M2C_FIELD(node, void **, 0);
                    if (M2C_FIELD(node, s32 *, 0xC) != 0) {
                        counter = node + 0x10;
                        oldCount = M2C_FIELD(counter, s32 *, 0)++;
                        if (M2C_FIELD(node, s32 *, 0xC) < oldCount) {
                            M2C_FIELD(counter, s32 *, 0) = 0;
                            goto fire;
                        }
                    } else {
                    fire:
                        temp_f15 = M2C_FIELD(arg1, f32 *, 0x3D4);
                        if (temp_f15 == 0.0f) {
                            camera_shake(M2C_FIELD(arg1, f32 *, 0x3CC), M2C_FIELD(arg1, f32 *, 0x3D0), (f32) M2C_FIELD(arg1, s32 *, 0x3DC), M2C_FIELD(arg1, s32 *, 0x3D8));
                        } else {
                            camera_shake_at(M2C_FIELD(arg1, f32 *, 0x3CC), M2C_FIELD(arg1, f32 *, 0x3D0), (f32) M2C_FIELD(arg1, s32 *, 0x3DC), temp_f15, M2C_FIELD(arg1, s32 *, 0x3D8), M2C_FIELD(group, s128 *, 0x10));
                        }
                        t_camquake_list_remove((s32) group, (s32) node);
                    }
                    node = next;
                } while (node != NULL);
            }
        }
        group = nextGroup;
    }
    return 0;
}

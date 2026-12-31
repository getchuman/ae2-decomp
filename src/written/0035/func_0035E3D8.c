#include "item_anim.h"

void motion_bone_matrix_at(s32, s32);
s32 motion_bone_find(s32, s128);

void func_0035E3D8(Instance *obj, s128 name) {
    Work work;
    Item *item = &D_00601470[obj->item];
    s32 id;

    mat_copy(work.matrix, obj->matrix);
    id = item->records->entry[obj->index].id;
    work.id = id;
    work.time = obj->time;
    work.flags = 7;
    motion_pose(&work);
    motion_bone_matrix_at(id, motion_bone_find(id, name));
}

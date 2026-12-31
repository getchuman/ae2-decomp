#include "common.h"
#include "vu0.h"

typedef struct {
    u64 data[8];
    s32 model;
    s32 pad[2];
    u32 flags;
    u64 tail[30];
} Model;

typedef struct {
    Model model;
    s32 count;
    s128 *matrices;
} Copy;

typedef struct {
    s16 code;
    u16 id;
    s32 reserved;
    u64 address;
} Command;

extern Command *D_005344E0;
extern s32 D_00536338;

extern void *frame_memory_alloc(s32);
extern void motion_pose(Model *);
extern s32 motion_bone_count(s32);

void sprite_list_add_model(Model *src, u16 id) {
    Copy *copy;
    Command *cmd;
    s128 *matrices;
    s32 i, count;

    copy = frame_memory_alloc(0x150);
    motion_pose(src);
    copy->count = motion_bone_count(src->model);
    copy->matrices = frame_memory_alloc(copy->count * 64);
    copy->model = *src;
    matrices = copy->matrices;
    copy->model.flags &= ~7;
    count = copy->count;
    for (i = 0; i < count; i++) {
        mat_copy(matrices + i * 4, (void *)(0x70000000 + i * 64));
    }
    cmd = &D_005344E0[D_00536338];
    cmd->id = id;
    cmd->address = ((u32)copy << 4) >> 4;
    cmd->code = 0x11;
    cmd->reserved = 0;
    D_00536338++;
}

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

extern void *func_0034A530(s32);
extern void func_00342D70(Model *);
extern s32 func_003433D0(s32);

void func_00189E58(Model *src, u16 id) {
    Copy *copy;
    Command *cmd;
    s128 *matrices;
    s32 i, count;

    copy = func_0034A530(0x150);
    func_00342D70(src);
    copy->count = func_003433D0(src->model);
    copy->matrices = func_0034A530(copy->count * 64);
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

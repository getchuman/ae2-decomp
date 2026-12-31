#include "vu0.h"

void sprite_list_clear(void);
void sprite_list_sort(void);
void sprite_list_camera(void);
void view_save(void);
void view_restore(void);
void view_set_matrix(s32);
void lens_save(void);
void lens_restore(void);
s32 packet_call(s32);
void func_001C8880(void);
void packet_call_normal(void);
void model_draw(s32);
s32 texture_find(s128);
void func_0034C2C0(void);
void gs_memory_drop_texture(s32);
void gs_memory_unlock(s32);
void gs_memory_lock_texture(s32, s32);
s32 texture_load(s32);
void texture_send_direct(s32);
void gs_set_register(s32, s64);
void light_set_mode(s32);
void light_restore_mode(void);

typedef struct {
    u16 kind, depth;
    s32 texture;
    union { s64 value; void *model; };
} Command;

typedef struct {
    u8 data[0x140];
    s32 count;
    s128 *matrices;
} Model;

extern s128 D_004F7D50[];
extern Command *D_005344E0;
extern s32 D_00536338;
extern s32 D_0053633C;

void sprite_list_send(void) {
    union { s128 matrix[4]; f32 f[16]; } view;
    Command *cmd;
    Command *tail;
    s128 *dest;
    s32 active = 0;
    s32 id;
    s32 texture;
    s32 i;
    Model *model;
    s128 *source;

    sprite_list_sort();
    tail = &D_005344E0[D_00536338];
    tail->kind = 0;
    tail->depth = 0;
    tail->texture = 0;
    tail->value = 0;
    D_00536338++;
    lens_save();
    view_save();
    mat_identity(view.matrix);
    view.f[14] = -10.0f;
    sprite_list_camera();
    view_set_matrix((s32)view.matrix);
    packet_call_normal();
    func_001C8880();
    func_0034C2C0();
    cmd = D_005344E0;
    light_set_mode(1);
    D_0053633C = -1;
    while (cmd->kind) {
        switch (cmd->kind) {
        case 1:
            id = cmd->value;
            texture_load(id);
            texture_send_direct(id);
            D_0053633C = id;
            break;
        case 16:
            texture = cmd->texture;
            if (texture >= 0) {
                if (D_0053633C != texture) {
                    texture_load(texture);
                    texture_send_direct(texture);
                    D_0053633C = texture;
                }
            } else if (texture == -2) {
                D_0053633C = -1;
            }
            packet_call((s32)cmd->value);
            break;
        case 2:
            gs_set_register(cmd->texture, cmd->value);
            break;
        case 18:
            func_001C8880();
            break;
        case 17:
            model = cmd->model;
            i = model->count;
            source = model->matrices;
            if (i > 0) {
                /* The scratchpad cursor points to the last row of each matrix. */
                dest = (s128 *)0x70000030;
                do {
                    mat_copy(dest - 3, source);
                    dest += 4;
                    source += 4;
                } while (--i);
            }
            model_draw((s32)model);
            D_0053633C = -1;
            break;
        case 32:
            active = 1;
            texture = texture_find(D_004F7D50[0]);
            texture_load(texture);
            gs_memory_lock_texture(texture, 0x1006);
            break;
        }
        cmd++;
    }
    if (active) {
        gs_memory_unlock(0x1006);
        gs_memory_drop_texture(texture_find(D_004F7D50[0]));
    } else {
        gs_memory_drop_texture(texture_find(D_004F7D50[0]));
    }
    light_restore_mode();
    lens_restore();
    view_restore();
    sprite_list_clear();
}

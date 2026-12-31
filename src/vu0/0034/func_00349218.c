#include "common.h"
#include "m2c_macros.h"

s32 texture_find(s128);
void texture_set_offset(s32, s32, s32);

#include "mmi.h"

s32 motion_pose(s32);
s32 model_drawing(s32);
s32 model_find(s128);
void func_00349288(void *);
void model_draw_part(s32, s32, s32);
void model_draw_parts(s32, s32, s32);
void gs_set_prmode(s32, s32);
void gs_set_fog(u32, u32, u32, u32);
s32 func_003522A8(s128);
void vms_draw_model(s32, s32);

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 matrix[4];
    s32 order;
    s32 index;
    u8 pad48[4];
    s32 flags;
    u8 pad50[0x20];
    s32 red, green, blue;
    u8 pad7C[0x10];
    s32 count;
    s128 names[1];
} Packet;

typedef struct {
    u8 pad0[0x14];
    s32 kind;
    u8 pad18[0x48];
    s128 center;
    u8 pad70[0xB90];
} Model;

extern Model *D_0053672C;

/* The center of the model as a position under the matrix. */
static inline s128 transformed_center(s128 *m, Model *model) {
    s128 r;

    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)\n\tlqc2 $vf3,32(%0)\n\tlqc2 $vf4,48(%0)" : : "r"(m));
    __asm__ volatile("lqc2 $vf5,%0" : : "m"(model->center));
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\t"
                     "vmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf5,$vf4,$vf0w");
    __asm__ volatile("qmfc2.ni %0,$vf5" : "=r"(r));
    return r;
}

void func_00349218(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x80);
    var_s0 = arg0 + 0x90;
    if (temp_v0 > 0) {
        var_s1 = temp_v0;
        do {
            if (M2C_FIELD(var_s0, s32 *, 0) == 1) {
                texture_set_offset(texture_find(M2C_FIELD(var_s0, s128 *, 0x10)), M2C_FIELD(var_s0, s32 *, 4), M2C_FIELD(var_s0, s32 *, 8));
            }
            var_s1 -= 1;
            var_s0 += 0x20;
        } while (var_s1 != 0);
    }
}

/* Draws the things a packet names, with the depth of the model's center. */
void model_draw(Packet *packet) {
    Model *model = &D_0053672C[packet->index];
    VecUnion place;
    s32 depth, i;

    switch (model->kind) {
    case 3:
        motion_pose((s32) packet);
        model_draw_part(model_drawing(packet->index), func_003522A8(packet->matrix[3]), packet->order);
        return;
    case 4:
        motion_pose((s32) packet);
        place.v = transformed_center(packet->matrix, model);
        if (packet->flags & 0x100) {
            func_00349288(packet);
        }
        if (packet->flags & 0x400) {
            func_00349218((s32) packet);
        }
        if (packet->flags & 0x4000) {
            gs_set_fog(packet->blue, 0, packet->green, packet->red);
        }
        depth = func_003522A8(place.v);
        if (packet->flags & 0x200) {
            s32 count = packet->count;

            for (i = 0; i < count; i++) {
                s128 name = packet->names[i];

                if (!vec_is_zero(name)) {
                    s32 id = model_find(name);

                    if (id >= 0) {
                        model_draw_parts(model_drawing(id), depth, packet->order);
                    }
                }
            }
        } else {
            model_draw_parts(model_drawing(packet->index), depth, packet->order);
        }
        if (packet->flags & 0x4000) {
            gs_set_prmode(0, 1);
        }
        break;
    case 2:
        vms_draw_model(model_drawing(packet->index), (s32) packet);
        break;
    }
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002082B0(u32 arg0, s32 arg1, f32 fparg0) {
    f32 temp_f1;
    s32 var_v0;

    var_v0 = 0;
    if (fparg0 < 0.0f) {
        goto block_8;
    }
    if (arg1 != 0) {
        goto block_5;
    }
    if (fparg0 < M2C_FIELD(arg0, f32 *, 8)) {
        goto block_4;
    } else {
        if (fparg0 != M2C_FIELD(arg0, f32 *, 0x14)) {
            goto block_8;
        }
    }
block_4:
    return 1;
block_5:
    temp_f1 = (f32) arg1;
    var_v0 = 0;
    if (!(fparg0 <= temp_f1)) {
        return var_v0;
    }
    if (!(temp_f1 < (fparg0 + M2C_FIELD(arg0, f32 *, 8)))) {
        return var_v0;
    }
    var_v0 = 1;
block_8:
    return var_v0;
}

void func_002087B0(s32, s32);
void func_002089A8(s32, s32);

extern s32 D_00536628;
extern s32 D_0053662C;

void func_00208A60(s32 item) {
    u8 *state = (u8 *)(item + 0x2E0);
    u8 *table = M2C_FIELD(state, u8 **, 0);
    u8 *entry;
    s32 i;
    u8 *second;

    if (table) {
        D_0053662C = -1;
        entry = M2C_MEMBER(table, u8 **, 0x10);
        for (i = 0; i < M2C_MEMBER(table, s32 *, 0x14); i++, entry += 0x30) {
            if (func_002082B0((u32)state, M2C_FIELD(entry, s32 *, 0), M2C_FIELD(state, f32 *, 0x10))) {
                func_002087B0(item, (s32)entry);
            }
        }
        if (!(D_00536628 & 1)) {
            second = M2C_MEMBER(table, u8 **, 0x18);
            i = 0;
            if (M2C_MEMBER(table, s32 *, 0x1C) > 0) {
                do {
                    if (func_002082B0((u32)state, M2C_FIELD(second, s32 *, 0), M2C_FIELD(state, f32 *, 0x10))) {
                        func_002089A8(item, (s32)second);
                    }
                    i++;
                    second += 12;
                } while (i < M2C_MEMBER(table, s32 *, 0x1C));
            }
        }
    }
}

void func_001B9B30(s128, f32, f32);

s32 motion_pose(s32);
s32 motion_find(s128);
s32 model_point_matrix(s32, s32, s128);
s32 model_queue_add(s32);
void func_00349080(s32, s32);

void func_00208B60(s32 item, s128 key, f32 time) {
    u8 sp[0x40] __attribute__((aligned(16)));
    s128 anchor;
    s128 nodeKey;

    s128 point;
    s32 flags;

    s32 model;
    s32 duration;

    s32 i;
    void *packet;
    void *state;
    void *node;
    void *callback;
    state = (void *)(item + 0x2E0);

    packet = (void *)(item + 0x30);
    flags = M2C_FIELD(packet, s32 *, 0x4C) & 0x4B00;
    M2C_FIELD(packet, s32 *, 0x4C) = flags;
    if (vec_is_nonzero(key)) {
        model = motion_find(key);
        M2C_FIELD(packet, f32 *, 0x48) = time;
        M2C_FIELD(packet, s32 *, 0x40) = model;
    } else {
        M2C_FIELD(packet, s32 *, 0x40) = M2C_FIELD(state, s32 *, 4);
        M2C_FIELD(packet, f32 *, 0x48) = M2C_FIELD(state, f32 *, 0xC);
        if (M2C_FIELD(state, s32 *, 0x18) > 0) {
            M2C_FIELD(packet, s32 *, 0x60) = M2C_FIELD(state, s32 *, 0x1C);
            M2C_FIELD(packet, f32 *, 0x64) = M2C_FIELD(state, f32 *, 0x20);
            duration = M2C_FIELD(item, s32 *, 0x14);
            M2C_FIELD(packet, f32 *, 0x68) = (f32)(duration - M2C_FIELD(state, s32 *, 0x18)) / (f32)duration;
            M2C_FIELD(packet, s32 *, 0x4C) = flags | 8;
        }
    }
    if (M2C_FIELD(item, s32 *, 0x328)) {
        M2C_FIELD(packet, s32 *, 0x4C) |= 1;
        motion_pose((s32)packet);
        M2C_FIELD(packet, s32 *, 0x4C) = (M2C_FIELD(packet, s32 *, 0x4C) & 0xB00) | 6;
        for (i = 0; i < M2C_FIELD(item, s32 *, 0x328); i++) {
            callback = (void *)(item + i * 8 + 0x308);
            M2C_FIELD(callback, void (**)(s32, s32), 0)(M2C_FIELD(packet, s32 *, 0x40), M2C_FIELD(callback, s32 *, 4));
        }
    } else {
        M2C_FIELD(packet, s32 *, 0x4C) |= 7;
    }
    model_queue_add((s32)packet);
    if (vec_is_nonzero(M2C_FIELD(item, s128 *, 0x170))) {
        func_00349080((s32)packet, item + 0x170);
    }
    if (M2C_FIELD(item, f32 *, 0x10) > 0.0f) {

        anchor = M2C_FIELD(item, s128 *, 0);
        if (vec_is_zero(anchor)) {
            point = mat_apply(packet, vec_unit_w());
        } else {
            model_point_matrix((s32)sp, (s32)packet, anchor);
            point = mat_apply(sp, vec_unit_w());
        }
        point = vec_add(point, vec_scale(vec_axis_y(), 0.5f));
        func_001B9B30(point, M2C_FIELD(item, f32 *, 0x10), 100.0f);
    }
    for (node = M2C_FIELD(item, void **, 0x20); node; node = M2C_FIELD(node, void **, 0x50)) {
        nodeKey = M2C_FIELD(node, s128 *, 0x40);
        if (vec_is_zero(nodeKey)) {
            mat_copy(node, packet);
        } else {
            model_point_matrix((s32)node, (s32)packet, nodeKey);
        }
    }
    if (vec_is_zero(key)) {
        func_00208A60(item);
        M2C_FIELD(state, f32 *, 0x10) = -1.0f;
    }
}

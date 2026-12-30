#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"
/* four rows of a matrix as arguments */
static inline void script_push_matrix(VecUnion *m) {
    if (m != 0) {
        script_push(m[0].v);
        script_push(m[1].v);
        script_push(m[2].v);
        script_push(m[3].v);
    } else {
        script_push(0);
        script_push(0);
        script_push(0);
        script_push(0);
    }
}
void func_00192E70(s32);
void func_00199AF8(s32);
s32 func_0019D840(s128);
s32 func_001AD208(s32);
s128 func_001B79C0(s32);
s32 func_001BB2A8(s32);
s32 func_001C6808(s32);
void func_00246710(s128);
s32 func_0028EC20(s32);
void func_0029A098(s32, s128, f32);
s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, f32, s32);
s32 func_002A8AE8(s32);
void func_002C4070(void);
void func_00351A00(void);

extern s32 D_003E0664[];
extern M2C_UNK D_004D54D0[];
extern s32 D_004D5660[];
extern M2C_UNK D_0051F3D0[];
extern M2C_UNK D_0051F3E0[];

void func_002A8BD0(s32 arg0, s32 arg1) {
    f32 var_f0;
    s128 motion;
    s128 bias;
    s32 mode;
    s32 limit;
    s32 state;
    void *globals;
    void *params;
    void *receiver;

    receiver = M2C_MEMBER(arg0, void **, 0xAB0);
    limit = func_001AD208(M2C_MEMBER(&D_003B20A0, s32 *, 0x78));
    M2C_MEMBER(arg0, s32 *, 0xA60) = 0;
    M2C_MEMBER(arg0, s32 *, 0xA64) = 0;
    M2C_MEMBER(arg0, s8 *, 0xA4D) = 1;
    M2C_MEMBER(arg0, s8 *, 0x88C) = 1;
    M2C_MEMBER(arg0, f32 *, 0x530) = (f32) M2C_MEMBER(arg0, f32 *, 0xA54);
    M2C_MEMBER(arg0, f32 *, 0x534) = (f32) M2C_MEMBER(arg0, f32 *, 0xA58);
    if (M2C_MEMBER(arg0, s32 *, 0xA48) == 9) func_0028EC20(3);
    if (!M2C_MEMBER(arg0, s32 *, 0xF98)) goto block_6;
    func_002A8AE8(arg0);
    M2C_MEMBER(arg0, s32 *, 0x364) = 0x27;
    goto finish;
block_6:
    if (M2C_MEMBER(arg0, s8 *, 0xA04) == 0) {
        goto block_8;
    }
    func_0029BBC8(arg0, 0x11);
    func_0029BC90(arg0, 0xBD, 1.0f, 5);
    goto finish;
block_8:
    if (M2C_MEMBER(arg0, s8 *, 0x37A) != 0) {
        goto block_10;
    }
    goto block_16;
block_10:
    if (M2C_MEMBER(arg0, s32 *, 0xA48) == 9) {
        goto block_13;
    }
    goto block_16;
block_13:
    func_002A8AE8(arg0);
    M2C_MEMBER(arg0, s32 *, 0x364) = (s32) M2C_MEMBER(arg0, s32 *, 0xA50);
    goto finish;
block_16:
    if (M2C_MEMBER(arg0, s32 *, 0x97C) == 8) {
        goto block_18;
    }
    state = M2C_MEMBER(arg0, s32 *, 0x510);
    if (state != 0x74) {
        goto block_20;
    }
block_18:
    func_002A8AE8(arg0);
    M2C_MEMBER(arg0, s32 *, 0x364) = 0xB;
    goto finish;
block_20:
    if ((u32) (state - 0x7B) >= 4U) {
        goto block_22;
    }
    func_002A8AE8(arg0);
    M2C_MEMBER(arg0, s32 *, 0x364) = 0xC;
    goto finish;
block_22:
    if (M2C_MEMBER(arg0, s32 *, 0x97C) == 0) {
        goto block_25;
    }
    func_0029BBC8(arg0, 0x16);
    M2C_MEMBER(arg0, f32 *, 0x9A0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A0) * 0.5f);
    M2C_MEMBER(arg0, f32 *, 0x9A4) = (f32) 0.49999998f;
    M2C_MEMBER(arg0, f32 *, 0x9A8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A8) * 0.5f);
    M2C_MEMBER(arg0, VecUnion *, 0x8F0).v = M2C_MEMBER(arg0, VecUnion *, 0x9A0).v;
    goto finish;
block_25:
    func_0029BBC8(arg0, 0x16);
    if (func_001BB2A8(M2C_MEMBER(&D_003B20A0, s32 *, 0x78)) < limit) {
        goto block_27;
    }
    goto block_39;
block_27:
    mode = M2C_MEMBER(arg0, s32 *, 0xA48);
    params = (void *)D_004D54D0 + (mode * 0x28);
    if (mode != 3) {
        goto block_31;
    }
    M2C_MEMBER(arg0, f32 *, 0x530) = 1.0f;
    M2C_MEMBER(arg0, f32 *, 0x524) = (f32) (M2C_MEMBER(arg0, f32 *, 0x524) - 2.5f);
    goto block_41;
block_31:
    if (mode != 6) {
        goto block_34;
    }
    M2C_MEMBER(arg0, f32 *, 0x524) = (f32) (M2C_MEMBER(arg0, f32 *, 0x524) - 3.5f);
    M2C_MEMBER(arg0, f32 *, 0x530) = float_max(M2C_MEMBER(params, f32 *, 4) * 0.64f, 0.5f);
    goto block_41;
block_34:
    if (mode != 4) {
        goto block_36;
    }
    M2C_MEMBER(arg0, f32 *, 0x524) = (f32) (M2C_MEMBER(arg0, f32 *, 0x524) - 4.2f);
    M2C_MEMBER(arg0, f32 *, 0x530) = float_max(M2C_MEMBER(params, f32 *, 4) * 0.65f, 0.5f);
    goto block_41;
block_36:
    if (mode != 5) {
        goto block_41;
    }
    M2C_MEMBER(arg0, f32 *, 0x524) = (f32) (M2C_MEMBER(arg0, f32 *, 0x524) - 4.2f);
    M2C_MEMBER(arg0, f32 *, 0x530) = float_max(M2C_MEMBER(params, f32 *, 4) * 0.75f, 0.5f);
    goto block_41;
block_39:
    var_f0 = M2C_MEMBER(arg0, f32 *, 0x530) * 0.55f;
    M2C_MEMBER(arg0, f32 *, 0x530) = var_f0;
block_41:
    M2C_MEMBER(arg0, f32 *, 0x534) = 1.0f;
    bias = vec_scale_xyz(M2C_MEMBER(arg0, VecUnion *, 0xBE0).v, 0.4f);
    motion = M2C_MEMBER(arg0, VecUnion *, 0xBD0).v;
    func_0029A098(arg0, vec_add_xyz(bias, vec_with_length(vec_normalize(vec_with_y(motion, 0.0f)), -0.99999995f)), 0.92f);
finish:
    if (arg1 != 0) {
        goto notify;
    }
    M2C_MEMBER(&D_003B20A0, E32 *, 0x64) = (s32) (M2C_MEMBER(&D_003B20A0, E32 *, 0x64) & ~4);
    func_00192E70(0);
    return;
notify:
    {
        VecUnion *m = (VecUnion *)matrix_top();
        s32 first = -1;
        s32 second = 0;

        script_begin();
        script_push(script_int(first));
        script_push(script_int(second));
        script_push_matrix(m);
        SCRIPT_RECEIVER(receiver)((s32)receiver, 9, (s128)0);
        script_end();
    }
    M2C_MEMBER(arg0, s32 *, 0xA68) = 0;
    if (!(random_unit() < 0.5f)) {
        goto block_50;
    }
    M2C_MEMBER(arg0, s8 *, 0x10C0) = 1;
block_50:
    func_001B79C0(0x41);
    func_001B79C0(0x42);
    func_001B79C0(0x43);
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x7C) == 0x61) {
        goto block_53;
    }
    if (func_001C6808(M2C_MEMBER(&D_003B20A0, s32 *, 0x78)) != 0) {
        goto block_56;
    }
    if ((limit - 1) >= func_001BB2A8(M2C_MEMBER(&D_003B20A0, s32 *, 0x78))) {
        goto block_55;
    }
block_53:
    func_001B79C0(0x1822);
    goto block_56;
block_55:
    {
        s32 *sounds = D_004D5660;
        sounds += random_below(3);
        func_001B79C0(*sounds);
    }
block_56:
    if (func_001BB2A8(M2C_MEMBER(&D_003B20A0, s32 *, 0x78)) >= limit) {
        goto block_58;
    }
    goto restore;
block_58:
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) != 0x17) {
        goto block_62;
    }
    if (D_003E0664[0] >= 3) {
        goto block_63;
    }
    if (M2C_MEMBER(&D_003B20A0, s8 *, 0xCC) == 0) {
        goto restore;
    }
block_62:
block_63:
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) != 0x1A) {
        goto block_65;
    }
    if (D_003E0664[0] < 3) {
        goto restore;
    }
block_65:
    M2C_MEMBER(arg0, s32 *, 0xA5C) = 0;
    M2C_MEMBER(&D_003B20A0, E32 *, 0x64) = (s32) (M2C_MEMBER(&D_003B20A0, E32 *, 0x64) | 4);
    func_00351A00();
    func_00199AF8(0);
    func_00192E70(0x20);
    func_002C4070();
    return;
restore:
    globals = &D_003B20A0;
    {
        s32 mask = ~4;
        M2C_MEMBER(globals, E32 *, 0x64) &= mask;
    }
    func_00192E70(0);
    func_00199AF8(1);
    func_00246710(M2C_MEMBER(receiver, VecUnion *, 0).v);
    {
        s32 stage = M2C_MEMBER(globals, s32 *, 0x78);
        if (stage == 0x17) {
            func_0019D840(M2C_MEMBER((void *)D_0051F3D0, VecUnion *, 0).v);

        } else if (stage == 0x1A) {
            func_0019D840(M2C_MEMBER((void *)D_0051F3E0, VecUnion *, 0).v);
        }
    }
}

/* The names are guesses. */
typedef struct {
    VecUnion pos;
    u8 pad10[0x2C];
    s32 unk3C;
} Item;
typedef struct {
    u8 pad0[0x534];
    f32 unk534;
    u8 pad538[0x3B8];
    VecUnion unk8F0, unk900;
    u8 pad910[0x138];
    s32 unkA48;
    s8 unkA4C;
    u8 padA4D[0x17];
    s32 unkA64;
    u8 padA68[0xC];
    s32 count;
    u8 padA78[0x18];
    VecUnion unkA90, unkAA0;
    Item *items[64];
    VecUnion unkBB0;
} Object;
/* what the scratchpad holds from 0x70003000 on */
typedef struct {
    u8 pad0[0x240];
    VecUnion unk240;
} Pad;
#define PAD ((Pad *) 0x70003000)

void func_0028ECD8(s32, s128);
s128 func_0028ED58(s32);
s128 func_0028EDA0(s32);
s32 func_002ABFB8(Object *, s128);

void func_002AB770(Object *object) {
    s32 i;

    for (i = 0; i < object->count; i++) {
        Item *item = object->items[i];

        if (object->unkA4C != 1) {
            continue;
        }
        if (object->unkA64 == 0x45) {
            VecUnion *m;
            s32 first, second;

            if (item->unk3C == 0) {
                object->unkA4C = 0;
                func_002A8BD0((s32) object, 0);
                return;
            }
            m = (VecUnion *) matrix_top();
            first = 0;
            second = 0;
            script_begin();
            script_push(script_int(first));
            script_push(script_int(second));
            script_push_matrix(m);
            SCRIPT_RECEIVER(item)(item, 9, (s128) 0);
            script_end();
            object->unk534 = 0.0f;
            func_002ABFB8(object, item->pos.v);
        } else if (object->unkA64 == 0x3F) {
            s32 first, second;

            mat_identity((void *) 0x70003210);
            if (object->unkA48 == 9) {
                s128 pos = func_0028ED58(3);

                pos = vec_add_xyz(vec_scale_xyz(object->unkA90.v, 0.5f), vec_scale_xyz(pos, 0.5f));
                func_0028ECD8(3, pos);
                PAD->unk240.v = vec_add_xyz(pos, vec_with_length(func_0028EDA0(3), 4.9999996f));
                PAD->unk240.f[1] += -3.9999998f;
                object->unkA90.v = PAD->unk240.v;
            } else {
                PAD->unk240.v = vec_add_xyz(object->unkBB0.v, vec_add_xyz(object->unk8F0.v, object->unk900.v));
                PAD->unk240.f[1] += -3.9999998f;
                object->unkA90.v = PAD->unk240.v;
            }
            first = 1;
            second = 0;
            script_begin();
            script_push(script_int(first));
            script_push(script_int(second));
            script_push_matrix((VecUnion *) 0x70003210);
            SCRIPT_RECEIVER(item)(item, 9, (s128) 0);
            script_end();
            object->unk534 = 0.0f;
        }
    }
}

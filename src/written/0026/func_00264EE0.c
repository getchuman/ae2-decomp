#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "handle.h"
#include "vu0.h"
void func_00195750(void);
void func_00223480(s32, ...);
void func_00228550(s32, s32);
s128 func_00228940(s32);
s128 func_002289A8(s32);
void func_00228B88(s32, s32, s32);
void func_00228D20(s128);
s32 func_00235FD8(s32);
Handle func_00238348(s128, s128, s128);
void func_002390D8(s32);
s32 func_00249F10(s32);
s32 func_00249FA0(s32, s32, s32, s32);
void func_0024A038(s32);
void func_0024C158(s32, s32, s128);
Handle func_00263988(s32, s32, s32, s32);
void func_00265420(s32);

extern M2C_UNK D_004CB6E0[];
extern M2C_UNK D_004CB6F0[];
extern M2C_UNK D_0051CAA0[];
extern M2C_UNK D_0051CAB0[];
extern M2C_UNK D_0051CAC0[];
extern M2C_UNK D_0051CAD8[];
extern M2C_UNK D_0051CAF8[];
extern M2C_UNK D_0051CB10[];
extern f32 D_0053575C;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00264EE0(void *arg0) {
    Handle c_0;
    Handle c_10;
    VecUnion point;
    Vector storage[18];
    s128 left;
    /* Matching devices: the quad pointer stays in a2 and the command
       in s0. Preserve the midpoint spill before setting up the quad. */
    register Vector *quad __asm__("$6");
    VecUnion other;
    s128 center;
    s128 temp_a2;
    s128 color;
    s128 tint;
    s32 key;
    register s32 command __asm__("$16");
    s32 temp_v0;
    s32 record;
    s32 pending;
    s32 index;

    if (M2C_FIELD(arg0, u32 *, 0x3560) != 0x150) {
        func_00195750();
    }
    switch (M2C_FIELD(arg0, u32 *, 0x3560)) {
    case 0x14D:
        if (M2C_FIELD(arg0, s32 *, 0) == 0xA) {
            c_0 = func_00238348(M2C_FIELD((void *)D_0051CAA0, Vector *, 0).q, M2C_FIELD((void *)D_004CB6E0, Vector *, 0).q, M2C_FIELD((void *)D_004CB6F0, Vector *, 0).q);
            temp_a2 = (s128) 0;
            M2C_FIELD(arg0, Handle *, 0x3570) = c_0;
            func_0024C158((s32) (arg0 + 0x3570), 0, temp_a2);
            func_002390D8((s32) (arg0 + 0x3570));
            M2C_FIELD(arg0, u32 *, 0x3560) = 0x14EU;
        }
        return;
    case 0x14E:
        if (func_00235FD8((s32) (arg0 + 0x3570)) != 0) {
            M2C_FIELD(arg0, u32 *, 0x3560) = 0x14FU;
        }
        break;
    case 0x14F:
        pending = 0;
        temp_v0 = func_00235FD8((s32) (arg0 + 0x3570));
        index = 0;
        key = temp_v0 + 0x10;
        func_00249F10(key);
        func_0024A038(key);
        record = func_00249FA0(key, (s32) (void *)D_0051CAB0, 0x3EA, (s32) (void *)D_0051CAC0);
        if (M2C_FIELD(temp_v0, s32 *, 0) > 0) {
            do {
                command = M2C_FIELD(record, s32 *, 0);
                switch (command) {
                case 0x38:
                case 0x39:
                case 0x3A:
                case 0x3B:
                case 0x3C:
                case 0x3D:
                case 0x3E:
                    pending = command;
                    break;
                case 0x2A:
                    c_0 = func_00263988((s32) arg0, 0x2A37A, 1, 0);
                    M2C_FIELD(arg0, Handle *, 0x3490) = c_0;
                    break;
                case 0x2B:
                    c_10 = func_00263988((s32) arg0, 0x2A37B, 1, pending);
                    pending = 0;
                    M2C_FIELD(arg0, Handle *, 0x3490) = c_10;
                    break;
                case 0x28:
                case 0x3F:
                    left = func_002289A8((s32) (arg0 + 0x450));
                    center = vec_add(vec_scale(vec_add(left, func_002289A8((s32) (arg0 + 0x460))), 0.5f), vec_set(0.0f, 10.0f, 0.0f, 0.0f));
                    point.v = center;
                    __asm__ volatile("" ::: "memory");
                    quad = storage;
                    __asm__("" : "+r"(quad));
                    color = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
                    storage[1].w[0] = M2C_FIELD(record, s32 *, 0x10);
                    storage[2].q = center;
                    M2C_FIELD((s32) quad, Vector *, 0x60).q = vec_add(center, vec_set(D_0053575C, 0.0f, 0.0f, 0.0f));
                    M2C_FIELD((s32) quad, Vector *, 0xA0).q = vec_add(point.v, vec_set(0.0f, -D_0053575C, 0.0f, 0.0f));
                    M2C_FIELD((s32) quad, Vector *, 0xE0).q = vec_add(point.v, vec_set(D_0053575C, -D_0053575C, 0.0f, 0.0f));
                    M2C_FIELD((s32) quad, f32 *, 0xAC) = 1.0f;
                    M2C_FIELD((s32) quad, f32 *, 0xEC) = 1.0f;
                    M2C_FIELD((s32) quad, f32 *, 0x6C) = 1.0f;
                    M2C_FIELD((s32) quad, f32 *, 0x2C) = 1.0f;
                    tint = vec_set(0.6f, 0.6f, 0.6f, 1.0f);
                    M2C_FIELD((s32) quad, Vector *, 0xF0).q = tint;
                    M2C_FIELD((s32) quad, Vector *, 0xB0).q = tint;
                    M2C_FIELD((s32) quad, Vector *, 0x70).q = tint;
                    M2C_FIELD((s32) quad, Vector *, 0x30).q = tint;
                    M2C_FIELD((s32) quad, Vector *, 0x40).q = vec_set(M2C_FIELD(record, f32 *, 0x24), M2C_FIELD(record, f32 *, 0x28), 1.0f, 0.0f);
                    M2C_FIELD((s32) quad, Vector *, 0x80).q = vec_set(M2C_FIELD(record, f32 *, 0x24) + M2C_FIELD(record, f32 *, 0x2C), M2C_FIELD(record, f32 *, 0x28), 1.0f, 0.0f);
                    M2C_FIELD((s32) quad, Vector *, 0xC0).q = vec_set(M2C_FIELD(record, f32 *, 0x24), M2C_FIELD(record, f32 *, 0x28) + M2C_FIELD(record, f32 *, 0x30), 1.0f, 0.0f);
                    M2C_FIELD((s32) quad, Vector *, 0x100).q = vec_set(M2C_FIELD(record, f32 *, 0x24) + M2C_FIELD(record, f32 *, 0x2C), M2C_FIELD(record, f32 *, 0x28) + M2C_FIELD(record, f32 *, 0x30), 1.0f, 0.0f);
                    M2C_FIELD((s32) quad, Vector *, 0x110).q = color;
                    M2C_FIELD((s32) quad, Vector *, 0xD0).q = color;
                    M2C_FIELD((s32) quad, Vector *, 0x90).q = color;
                    M2C_FIELD((s32) quad, Vector *, 0x50).q = color;
                    func_00228B88((s32) (arg0 + 0x3490), (s32) quad, (s32) M2C_FIELD(record, s8 *, 0x34));
                    break;
                case 0x2E:
                case 0x2F:
                case 0x30:
                case 0x31:
                case 0x32:
                case 0x33:
                case 0x34:
                case 0x35:
                case 0x36:
                case 0x37:
                    command = (command - 0x2E) << 16;
                    func_00249F10((s32) (arg0 + 0x3490));
                    func_00228550((s32) (arg0 + 0x3490), command >> 16);
                    break;
                case 0x2D:
                    M2C_FIELD(arg0, u32 *, 0x3560) = 0x150U;
                    break;
                }
                index += 1;
                record += 0x38;
            } while (index < M2C_FIELD(temp_v0, s32 *, 0));
        }
        break;
    case 0x150:
        func_00223480((s32) (void *)D_0051CAD8);
        func_00249F10((s32) (arg0 + 0x3490));
        point.v = func_00228940((s32) (arg0 + 0x3490));
        func_00223480((s32) (void *)D_0051CAF8);
        func_00228D20(point.v);
        other.v = func_00228940((s32) (arg0 + 0x460));
        func_00223480((s32) (void *)D_0051CB10);
        func_00228D20(other.v);
        if (point.f[0] < other.f[0]) {
            func_00265420((s32) arg0);
        }
        break;
    }
}

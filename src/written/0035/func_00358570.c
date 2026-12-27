#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "vu0.h"
#include "script_stack.h"
s128 func_00184640(s128, s128, f32);
s128 func_00184D78(s32, s128, s128, s128 *, s32);
void func_001853E8(s32, s128, s128, s128);
void func_00185518(s32, s32);
void func_00185FD0(s32, s32);
s32 func_00185FF8(s32, s32, s32);
void *func_001DA978(s32);
s32 func_00281290(s128, s128);
s32 func_002C3208(void);
void func_00355870(s32, s32);
void func_00358280(s32, s32);
s32 func_00359680(s32);

extern u32 D_003B20E4[];
extern ScriptValue D_00527660;
extern ScriptValue D_00527670;


#define RECEIVE(o) M2C_FIELD(o, s128 (**)(void *, s32, s128), 0x38)

/* Matching device: as in vec_equal, preserve nor after ppach. The shift
   drops the fourth comparison so only x, y and z must agree. */
static inline int same_xyz(s128 a, s128 b) {
    u64 p = ppach_0b(pceqw(a, b));
    __asm__("nor %0,$0,%1" : "=r"(p) : "r"(p));
    return (p << 16) == 0;
}

void func_00358570(void *arg0, s32 arg1) {
    /* Matching device: pins and empty constraints preserve the copies of
       the direction and displacement vectors across VU operations. */
    f32 length;
    s128 hitPoint;
    s128 jumpHit;
    f32 verticalSpeed;
    f32 height;
    s128 toPlayer;
    s128 forward;
    f32 zero;
    s128 dot;
    f32 turn;
    s128 next;
    f32 step;
    s128 target;
    s128 position;
    s128 playerPosition;
    s128 proposed;
    s128 hit;
    s128 candidate;
    s128 speed;
    s128 temp_v0;
    s128 temp_v0_11;
    s128 temp_v0_2;
    s128 velocity;
    s128 jumpResult;
    s128 temp_v0_6;
    register s128 displacement __asm__("$3");
    register s128 movement __asm__("$2");
    s128 direction;
    s128 heading;
    register s128 delta __asm__("$6");
    s32 frame;
    s32 timer;
    s32 remaining;
    void *state;
    void *temp_s3;
    void *attachment;
    void *temp_v0_12;
    void *temp_v0_7;
    void *temp_v0_9;

    state = arg0 + 0x7260;
    func_001853E8(arg1 + 0x80, M2C_FIELD(arg0, s128 *, 0x140), M2C_FIELD(arg0, s128 *, 0x150), M2C_FIELD(arg0, s128 *, 0x160));
    if (M2C_FIELD(arg0, s32 *, 0x7150) >= 0x14) {
        func_00355870((s32) arg0, arg1);
        playerPosition = M2C_FIELD(func_002C3208(), s128 *, 0x10);
        switch (M2C_FIELD(arg0, s32 *, 0x7150)) {
        case 20:
            temp_s3 = M2C_FIELD(arg0, void **, 0x7210);
            func_00185FF8((s32) arg0, 0, 0x24A6);
            temp_v0 = vec_sub(playerPosition, M2C_FIELD(arg0, s128 *, 0x140));
            toPlayer = vec_normalize(vec_with_y(temp_v0, 0.0f));
            direction = M2C_FIELD(arg0, s128 *, 0x150);
            heading = direction;
            __asm__("" : "+r"(heading));
            dot = vec_dot(toPlayer, heading);
            zero = 0.0f;
            __asm__("" : : "r"(dot));
            if (vec_x(dot) > zero) {
                temp_v0_2 = func_00184640(toPlayer, heading, M2C_FIELD(temp_s3, f32 *, 0x40));
                M2C_FIELD(arg0, s128 *, 0x150) = temp_v0_2;
                direction = temp_v0_2;
            }
            velocity = vec_scale(vec_normalize(direction), M2C_FIELD(temp_s3, f32 *, 0x44));
            M2C_FIELD(arg0, s128 *, 0x170) = velocity;
            proposed = vec_add(M2C_FIELD(arg0, s128 *, 0x140), velocity);
            hit = func_00184D78(M2C_FIELD(arg0, s32 *, 0x721C), M2C_FIELD(arg0, s128 *, 0x140), proposed, &hitPoint, (s32) (arg0 + 0x721C));
            if (same_xyz(hit, proposed)) {
                M2C_FIELD(arg0, s128 *, 0x140) = proposed;
            } else {
                M2C_FIELD(arg0, s128 *, 0x140) = hit;
                if (M2C_FIELD(arg0, s32 *, 0x7154) == 0x3E8) {
                    func_00358280((s32) arg0, 0x15);
                } else {
                    func_00358280((s32) arg0, 0x16);
                }
                func_00185FD0((s32) arg0, 0x24A7);

            }
            if (((u32) D_003B20E4[0] >> 2) & 1) {
                func_00281290(D_00527660.q, M2C_FIELD(arg0, s128 *, 0x140));
            }
            break;
        case 21:
        case 22:
            frame = (s32)M2C_FIELD(arg1, f32 *, 0x30);
            if ((frame % 60) == 7) {
                M2C_FIELD(state, f32 *, 0x60) = 2.0f;
                func_00185FD0((s32) arg0, 0x24A5);
            }
            verticalSpeed = M2C_FIELD(state, f32 *, 0x60);
            height = M2C_FIELD(state, f32 *, 0x5C) + verticalSpeed;
            M2C_FIELD(state, f32 *, 0x5C) = height;
            M2C_FIELD(state, f32 *, 0x60) = (f32) (verticalSpeed + -0.2f);
            if (height < 0.0f) {
                M2C_FIELD(state, f32 *, 0x5C) = 0.0f;
                M2C_FIELD(state, f32 *, 0x60) = 0.0f;
            }
            if (M2C_FIELD(state, f32 *, 0x5C) > 0.0f) {
                speed = vec_scale(vec_normalize(M2C_FIELD(arg0, s128 *, 0x150)), 1.0f);
                M2C_FIELD(arg0, s128 *, 0x170) = speed;
                /* Store the velocity before loading the position. */
                __asm__("" : : : "memory");
                candidate = vec_add(M2C_FIELD(arg0, s128 *, 0x140), speed);
                jumpResult = func_00184D78(M2C_FIELD(arg0, s32 *, 0x721C), M2C_FIELD(arg0, s128 *, 0x140), candidate, &jumpHit, (s32) (arg0 + 0x721C));
                if (same_xyz(jumpResult, candidate)) {
                    M2C_FIELD(arg0, s128 *, 0x140) = candidate;
                } else {
                    M2C_FIELD(arg0, s128 *, 0x140) = jumpResult;
                }
            } else {
                temp_v0_6 = vec_sub(M2C_FIELD(func_001DA978(M2C_FIELD(state, E32 *, 0x50)), s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x140));
                M2C_FIELD(arg0, s128 *, 0x150) = func_00184640(vec_normalize(vec_with_y(temp_v0_6, 0.0f)), M2C_FIELD(arg0, s128 *, 0x150), 0.05f);
            }
            M2C_FIELD(arg0, f32 *, 0x144) = (f32) (M2C_FIELD(state, f32 *, 0x58) + M2C_FIELD(state, f32 *, 0x5C));
            if ((M2C_FIELD(arg0, s32 *, 0x7150) == 0x16) && (frame == 0x78)) {
                M2C_FIELD(arg1, f32 *, 0x30) = 60.0f;
            }
            if (vec_x(vec_distance(M2C_FIELD(arg0, s128 *, 0x140), M2C_FIELD(func_001DA978(M2C_FIELD(state, E32 *, 0x50)), s128 *, 0x10))) < 20.0f) {
                temp_v0_7 = func_001DA978(M2C_FIELD(state, E32 *, 0x50));
                if (vec_is_zero(RECEIVE(temp_v0_7)(temp_v0_7, 0x3B, (s128)0))) {
                    func_00358280((s32) arg0, 0x17);
                }
            }
            break;
        case 23:
            script_begin();
            script_push(D_00527670.q);
            temp_v0_9 = func_001DA978(M2C_FIELD(state, E32 *, 0x50));
            attachment = (void *)low_word(RECEIVE(temp_v0_9)(temp_v0_9, 0x3C, (s128) 0));
            script_end();
            if (attachment != NULL) {
                temp_v0_11 = M2C_FIELD(attachment, s128 *, 0x20);
                forward = vec_normalize(vec_with_y(temp_v0_11, 0.0f));
                target = M2C_FIELD(attachment, s128 *, 0x30);
                position = M2C_FIELD(arg0, s128 *, 0x140);
                step = 1.0f;
                displacement = vec_sub(target, position);
                delta = displacement;
                __asm__("" : "+r"(delta));
                length = vec_x(vec_length(displacement));
                movement = displacement;
                if (length > step) {
                    register s128 scaled __asm__("$3") = vec_scale(delta, step / length);
                    __asm__("" : : "r"(scaled));
                    movement = scaled;
                }
                next = vec_add(position, movement);
                turn = 0.1f;
                __asm__("" : : "f"(turn));
                M2C_FIELD(arg0, s128 *, 0x140) = next;
                M2C_FIELD(arg0, s128 *, 0x150) = func_00184640(forward, M2C_FIELD(arg0, s128 *, 0x150), turn);
                if (vec_x(vec_distance(M2C_FIELD(arg0, s128 *, 0x140), M2C_FIELD(attachment, s128 *, 0x30))) < 1.0f) {
                    func_00358280((s32) arg0, 0);
                    temp_v0_12 = func_001DA978(M2C_FIELD(state, E32 *, 0x50));
                    RECEIVE(temp_v0_12)(temp_v0_12, 0x3E, (s128) 0);
                }
            }
            break;
        }
        timer = M2C_FIELD(state, s32 *, 0x64);
        if (timer > 0) {
            remaining = timer - 1;
            M2C_FIELD(state, s32 *, 0x64) = remaining;
            if (remaining > 0) {
                if (func_00359680((s32) (arg0 + 0xF40)) != 0) {
                    goto block_51;
                }
                func_00185518((s32) arg0, M2C_FIELD(state, s32 *, 0x64));
                return;
            }
        }
    block_51:
        func_00185518((s32) arg0, 0);
    }
}

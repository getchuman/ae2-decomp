#include "angles.h"
#include "common.h"
#include "float_minmax.h"
#include "ground.h"
#include "ground_origin.h"
#include "matrix_stack.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"

/* The names and types are guesses. */
struct Actor;
typedef struct {
    /* 0x00 */ struct Actor *actor;
    /* 0x04 */ s32 goal;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} Work;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s128 place;
} Hero;

extern s128 D_004E6A20;
extern s128 D_004E6A30;

void monkey_matador_parry(s32, struct Actor *, s128, s32);
s128 func_001DA980(struct Actor *, s32, s128);
s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_box(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 box_touches_ball(s32, s128, f32);
s32 region_find(s32, s128);
s128 func_00202818(s32, s128, s128, s32 *, s128 *);
s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32) __attribute__((pure));
f32 func_00207D80(s32);
void func_00207E68(s32, f32);
s32 body_set_motion(s32, s128);
s32 player_first(void);

/* The steps of matrix_stack.h, with one statement for each block of instructions: monkey_matador_ready_update has them that way. With one
   statement for each instruction, as in the header and in monkey_matador_parry_place, the compiler gives two of its variables each other's
   register, because it counts the statements between their first and last use. */
static inline void save_8(void) {
    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)\n\tvsqd.xyzw $vf2,(--$vi14)\n\t"
                     "vsqd.xyzw $vf3,(--$vi14)\n\tvsqd.xyzw $vf4,(--$vi14)\n\t"
                     "vsqd.xyzw $vf5,(--$vi14)\n\tvsqd.xyzw $vf6,(--$vi14)\n\t"
                     "vsqd.xyzw $vf7,(--$vi14)\n\tvsqd.xyzw $vf8,(--$vi14)");
}

static inline void restore_8(void) {
    __asm__ volatile("vlqi.xyzw $vf8,($vi14++)\n\tvlqi.xyzw $vf7,($vi14++)\n\t"
                     "vlqi.xyzw $vf6,($vi14++)\n\tvlqi.xyzw $vf5,($vi14++)\n\t"
                     "vlqi.xyzw $vf4,($vi14++)\n\tvlqi.xyzw $vf3,($vi14++)\n\t"
                     "vlqi.xyzw $vf2,($vi14++)\n\tvlqi.xyzw $vf1,($vi14++)");
}

static inline void save_12(void) {
    save_8();
    __asm__ volatile("vsqd.xyzw $vf9,(--$vi14)\n\tvsqd.xyzw $vf10,(--$vi14)\n\t"
                     "vsqd.xyzw $vf11,(--$vi14)\n\tvsqd.xyzw $vf12,(--$vi14)");
}

static inline void restore_12(void) {
    __asm__ volatile("vlqi.xyzw $vf12,($vi14++)\n\tvlqi.xyzw $vf11,($vi14++)\n\t"
                     "vlqi.xyzw $vf10,($vi14++)\n\tvlqi.xyzw $vf9,($vi14++)");
    restore_8();
}

static inline void multiply_4(void) {
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf1,$vf8,$vf1w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf2x\n\tvmadday.xyzw ACC,$vf6,$vf2y\n\tvmaddaz.xyzw ACC,$vf7,$vf2z\n\tvmaddw.xyzw $vf2,$vf8,$vf2w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf3x\n\tvmadday.xyzw ACC,$vf6,$vf3y\n\tvmaddaz.xyzw ACC,$vf7,$vf3z\n\tvmaddw.xyzw $vf3,$vf8,$vf3w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf4x\n\tvmadday.xyzw ACC,$vf6,$vf4y\n\tvmaddaz.xyzw ACC,$vf7,$vf4z\n\tvmaddw.xyzw $vf4,$vf8,$vf4w");
}

static inline void translate_top(s128 v) {
    save_8();
    __asm__ volatile("vmr32.xyzw $vf3,$vf0\n\tqmtc2 %0,$vf4\n\tvmr32.xyzw $vf2,$vf3\n\tvmove.w $vf4,$vf0\n\tvmr32.xyzw $vf1,$vf2" : : "r"(v));
    matrix_load_top();
    multiply_4();
    matrix_store_top();
    restore_8();
}

static inline void rotate_top_y(f32 angle) {
    Scratch *s = SCRATCH;
    save_12();
    func_001C9140(angle);
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(&s->stack[s->depth]));
    multiply_4();
    {
        s32 i = s->depth * 4;

        __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *)s->stack)[i + 0]), "=m"(((s128 *)s->stack)[i + 1]), "=m"(((s128 *)s->stack)[i + 2]), "=m"(((s128 *)s->stack)[i + 3]));
    }
    restore_12();
}

/* Message 0x37 with a matrix, or with zeros. */
static inline void send_matrix(struct Actor *who, Matrix *m) {
    script_begin();
    if (m) {
        script_push(m->row[0]);
        script_push(m->row[1]);
        script_push(m->row[2]);
        script_push(m->row[3]);
    } else {
        script_push((s128) 0);
        script_push((s128) 0);
        script_push((s128) 0);
        script_push((s128) 0);
    }
    func_001DA980(who, 0x37, (s128) 0);
    script_end();
}

/* Message 0x38 with a name and a number. */
static inline void send_motion(struct Actor *who, s128 name, s32 value) {
    script_begin();
    script_push(name);
    script_push(script_int(value));
    func_001DA980(who, 0x38, (s128) 0);
    script_end();
}

s128 monkey_matador_parry_place(s32 arg0, s32 *out) {
    s32 hit;
    s128 normal;
    s32 body = monkey_model(arg0);
    s32 owner = monkey_box(arg0);
    s128 pos = body_place(body);
    s128 dir = body_direction(body);
    s128 target;

    matrix_push();
    matrix_identity();
    matrix_rotate_y(-2.042035f);
    dir = mat_apply(matrix_top(), dir);
    matrix_pop();
    target = vec_add(pos, vec_scale(dir, 10.0f));
    target = func_00202818(owner, pos, target, out ? out : &hit, &normal);
    return find_ground(target, 35.0f);
}

s32 monkey_matador_ready_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);

    if ((events & 3) && monkey_task_has_child(self) == 0) {
        return 2;
    }
    if (step == 0) {
        s128 name;

        body_set_motion(mover, D_004E6A20);
        name = D_004E6A30;
        send_motion(work->actor, name, 0);
        work->unk8 = 1;
        work->unkC = 0;
        monkey_task_set_step(self, 1);
        return monkey_matador_ready_update(self, events);
    } else if (step == 1) {
        if (work->unkC != 0) {
            monkey_task_set_step(self, 2);
            return monkey_matador_ready_update(self, events);
        } else {
            s128 place = ((Hero *) player_first())->place;
            s128 at = body_place(mover);
            f32 yaw = func_00207D80(mover);
            s128 way = vec_sub(place, at);
            f32 turn = angle_wrap(angle_zx(low_float(pcpyud_a0(way)), low_float(way)) - yaw) * 0.10f;

            func_00207E68(mover, yaw + turn);
            matrix_push();
            matrix_identity();
            translate_top(at);
            rotate_top_y(yaw + turn);
            send_matrix(work->actor, matrix_top());
            matrix_pop();
        }
    } else if (step == 2) {
        if (monkey_task_has_child(self) == 0) {
            monkey_matador_parry(self, work->actor, monkey_matador_parry_place(owner, &work->goal), work->unkC);
            work->unk8 = 0;
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            if (box_touches_ball(work->goal, body_place(mover), 0.0f)) {
                func_001FE640(owner, work->goal, 0);
            } else {
                s128 at = body_place(monkey_model(owner));

                at = ground_from(at, 35.0f);
                func_001FE640(owner, region_find(monkey_boxes(owner), at), 0);
            }
            monkey_task_set_step(self, 0);
            return monkey_matador_ready_update(self, events);
        }
    } else {
        return 3;
    }
    return 1;
}

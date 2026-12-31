#include "script_stack.h"
#include "m2c_macros.h"
#include "game.h"

typedef struct {
    s32 code;
    char *name;
} Entry;

extern M2C_UNK D_004F8730[];

Entry *func_0018DBA8(s32 arg0) {
    s32 value2;
    s32 value1;
    void *base_D_004F8730;
    s8 *var_a1;
    s8 *var_v0;
    s32 var_v1;

    base_D_004F8730 = D_004F8730;
    var_a1 = base_D_004F8730;
    value1 = M2C_FIELD(base_D_004F8730, s32 *, 0);
    var_v1 = value1;
    var_v0 = NULL;
    if (var_v1 < 0) {
        return (Entry *)var_v0;
    }
loop_1:
    var_v0 = var_a1;
    var_a1 = (s8 *)((s8 *)var_a1 + 8);
    if (var_v1 == arg0) {
        return (Entry *)var_v0;
    }
    value2 = M2C_FIELD(var_a1, s32 *, 0);
    var_v1 = value2;
    if (var_v1 >= 0) {
        goto loop_1;
    } else {
        return NULL;
    }
}

void func_0018DB98(void);
void func_0018DBF0(s128);
void stage_timer_reset(void);
s32 func_0019D7F8(void);
s32 func_0019D808(void);
s32 func_0019D818(void);
s32 func_0019D830(void);
s128 name_from_text(char *);
s128 func_001B6818(void **, s128);
s32 object_find(s128);
s32 func_001DA6F8(s32);
void *func_001DA978(s32);
extern s32 D_003E0664[];
extern ScriptValue D_004F8D20, D_004F8D30, D_004F8D40;
extern s32 D_005345B8;
extern ScriptValue D_00538640;

typedef struct {
    u8 pad[0xA4];
    ScriptStack *stack;
    u8 padA8[0x14];
    void **id;
} SecondContext;

#define CONTEXT (*(SecondContext *)&D_003B20A0)
#define SECONDARY CONTEXT.stack

s32 func_0018DCF0(void) {
    s32 result = 0;
    Entry *entry;
    s32 id;
    void *object;
    s32 a, b, c;
    void **target;
    s128 value;

    if (D_003E0664[0] >= 3) {
        func_0018DB98();
        return 0;
    }
    if (D_005345B8 >= 1 && D_005345B8 <= 10) {
        entry = func_0018DBA8(D_005345B8);
        if (entry) {
            id = func_001DA6F8(object_find(D_004F8D20.q));
            script_begin();
            script_push(name_from_text(entry->name));
            script_push(D_004F8D30.q);
            object = func_001DA978(id);
            SCRIPT_RECEIVER(object)(object, 0x3A, (s128)0);
            script_end();
            func_0018DB98();
            stage_timer_reset();
            D_003B20A0.unkD0 |= 1;
            return 1;
        }
        func_0018DB98();
        stage_timer_reset();
        return 0;
    }
    if (D_005345B8 == 13) {
        func_0018DBF0(D_00538640.q);
        return 1;
    }
    if (func_0019D7F8() == 2) {
        a = func_0019D830();
        b = func_0019D808();
        c = func_0019D818();
        SECONDARY->saved[SECONDARY->depth++] = SECONDARY->top;
        target = CONTEXT.id;
        SECONDARY->stack[SECONDARY->top++] = vec_with_word_x(0, a);
        SECONDARY->stack[SECONDARY->top++] = vec_with_word_x(0, b);
        SECONDARY->stack[SECONDARY->top++] = vec_with_word_x(0, c);
        value = func_001B6818(target, D_004F8D40.q);
        SECONDARY->top = SECONDARY->saved[--SECONDARY->depth];
        if (vec_is_nonzero(value)) {
            result = 1;
            func_0018DBF0(value);
        }
    }
    func_0018DB98();
    stage_timer_reset();
    return result;
}

#include "script_stack.h"

void func_001841A8(s32, s32);
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s32 func_001DA978(s32);

extern ScriptValue D_004F8D50;
extern ScriptValue D_004F8D60;
extern ScriptValue D_004F8D70;
extern ScriptValue D_004F8D80;
extern ScriptValue D_004F8D90;
extern ScriptValue D_004F8DA0;
extern ScriptValue D_004F8DB0;
extern ScriptValue D_004F8DC0;
extern ScriptValue D_004F8DD0;
extern ScriptValue D_004F8DE0;
extern ScriptValue D_004F8DF0;
extern ScriptValue D_004F8E00;
extern ScriptValue D_004F8E10;
extern ScriptValue D_004F8E20;
extern ScriptValue D_004F8E30;
extern ScriptValue D_004F8E40;
extern ScriptValue D_004F8E50;
extern ScriptValue D_004F8E60;
extern ScriptValue D_004F8E70;
extern ScriptValue D_004F8E80;
extern ScriptValue D_004F8E90;
extern ScriptValue D_004F8EA0;
extern ScriptValue D_004F8EB0;
extern ScriptValue D_004F8EC0;
extern ScriptValue D_004F8ED0;
extern ScriptValue D_004F8EE0;
extern ScriptValue D_004F8EF0;
extern ScriptValue D_004F8F00;
extern ScriptValue D_004F8F10;
extern ScriptValue D_004F8F20;
extern ScriptValue D_004F8F30;
extern ScriptValue D_004F8F40;
extern ScriptValue D_004F8F50;
extern ScriptValue D_004F8F60;
extern ScriptValue D_004F8F70;
extern ScriptValue D_004F8F80;

void func_0018DFC0(s32 type, s32 value) {
    s32 receiver, object;
    s32 target1;
    s32 target0;

    switch (type) {
    case 0:
        target0 = func_001DA6F8(func_001DA650(D_004F8D50.q));
        script_begin();
        if (value) {
            script_push(vec_set(26.93f, 14.79f, -78.86f, 1.0f));
            script_push(vec_set(52.18f, 14.79f, -109.08f, 1.0f));
        } else {
            script_push(vec_set(44.70f, 22.39f, -85.65f, 1.0f));
            script_push(vec_set(67.31f, 16.39f, -110.08f, 1.0f));
        }
        object = func_001DA978(target0);
        SCRIPT_RECEIVER(object)(object, 0x3B, (s128)0);
        script_end();
        break;
    case 1:
        target1 = func_001DA6F8(func_001DA650(D_004F8D60.q));
        script_begin();
        script_push(vec_words(1, 0, 0, 0));
        switch (value) {
        case 10:
            script_push(D_004F8D70.q);
            script_push(D_004F8D80.q);
            break;
        case 20:
            script_push(D_004F8D90.q);
            script_push(D_004F8DA0.q);
            break;
        case 30:
            script_push(D_004F8DB0.q);
            script_push(D_004F8DC0.q);
            break;
        case 40:
            script_push(D_004F8DD0.q);
            script_push(D_004F8DE0.q);
            break;
        case 50:
            script_push(D_004F8DF0.q);
            script_push(D_004F8E00.q);
            break;
        case 5:
            script_push(D_004F8E10.q);
            script_push(D_004F8E20.q);
            break;
        case 4:
            script_push(D_004F8E30.q);
            script_push(D_004F8E40.q);
            break;
        case 3:
            script_push(D_004F8E50.q);
            script_push(D_004F8E60.q);
            break;
        case 2:
            script_push(D_004F8E70.q);
            script_push(D_004F8E80.q);
            break;
        case 1:
        default:
            script_push(D_004F8E90.q);
            script_push(D_004F8EA0.q);
            break;
        }
        object = func_001DA978(target1);
        SCRIPT_RECEIVER(object)(object, 0x38, (s128)0);
        script_end();
        break;
    case 3:
    case 4:
        receiver = func_001DA6F8(func_001DA650(D_004F8EB0.q));
        script_begin();
        script_push(vec_words(type, value * 6, 0, 0));
        object = func_001DA978(receiver);
        SCRIPT_RECEIVER(object)(object, 0x3C, (s128)0);
        script_end();
        break;
    case 5:
        receiver = func_001DA6F8(func_001DA650(D_004F8EC0.q));
        script_begin();
        script_push(vec_words(type, value, 0, 0));
        object = func_001DA978(receiver);
        SCRIPT_RECEIVER(object)(object, 0x3D, (s128)0);
        script_end();
        break;
    case 2:
        receiver = func_001DA6F8(func_001DA650(D_004F8ED0.q));
        script_begin();
        script_push(vec_words(1, 0, 0, 0));
        switch (value) {
        case 4:
            script_push(D_004F8EE0.q);
            script_push(D_004F8EF0.q);
            break;
        case 3:
            script_push(D_004F8F00.q);
            script_push(D_004F8F10.q);
            break;
        case 2:
            script_push(D_004F8F20.q);
            script_push(D_004F8F30.q);
            break;
        case 1:
        default:
            script_push(D_004F8F40.q);
            script_push(D_004F8F50.q);
            break;
        }
        object = func_001DA978(receiver);
        SCRIPT_RECEIVER(object)(object, 0x38, (s128)0);
        script_end();
        script_begin();
        script_push(vec_words(6, 180, 0, 0));
        object = func_001DA978(receiver);
        SCRIPT_RECEIVER(object)(object, 0x3C, (s128)0);
        script_end();
        break;
    case 6:
        receiver = func_001DA6F8(func_001DA650(D_004F8F60.q));
        script_begin();
        script_push(vec_words(type, value * 6, 0, 0));
        object = func_001DA978(receiver);
        SCRIPT_RECEIVER(object)(object, 0x3C, (s128)0);
        script_end();
        break;
    case 7:
        receiver = func_001DA6F8(func_001DA650(D_004F8F70.q));
        script_begin();
        script_push(vec_words(type, value, 0, 0));
        object = func_001DA978(receiver);
        SCRIPT_RECEIVER(object)(object, 0x3D, (s128)0);
        script_end();
        break;
    case 8:
        receiver = func_001DA6F8(func_001DA650(D_004F8F80.q));
        script_begin();
        script_push(vec_words(type, value * 6, 0, 0));
        object = func_001DA978(receiver);
        SCRIPT_RECEIVER(object)(object, 0x3E, (s128)0);
        script_end();
        break;
    case 20:
        func_001841A8(type, value);
        break;
    }
}

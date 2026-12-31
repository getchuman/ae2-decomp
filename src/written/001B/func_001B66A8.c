#include "script_stack.h"
#include "game.h"

void lua_getglobal(void *, void *);
void lua_type(void *, s32);
void lua_newtable(void *);
double litodp(s32);
void lua_pushnumber(void *, double);
void lua_settable(void *, s32);
void lua_call(void *, s32, s32);
void lua_settop(void *, s32);
void lua_pushstring(void *, void *);
double lua_tonumber(void *, s32);
s32 dptoli(double);

s32 func_001B66A8(void **vm, s128 name) {
    s32 result;
    s128 key = name;
    /* The script call reserves space for up to 16 arguments. */
    s32 capacity = 16;
    s128 values[capacity];
    s32 count = D_003B20A0.script2->top - D_003B20A0.script2->saved[D_003B20A0.script2->depth - 1];
    s32 i;

    lua_getglobal(*vm, &key);
    lua_type(*vm, 1);
    lua_newtable(*vm);
    for (i = 0; i < count; i++) {
        s128 *p = &values[i];
        void *state = *vm;

        *p = D_003B20A0.script2->stack[i + D_003B20A0.script2->saved[D_003B20A0.script2->depth - 1]];
        lua_pushnumber(state, litodp(i));
        lua_pushstring(*vm, p);
        lua_settable(*vm, 2);
    }
    lua_call(*vm, 1, 1);
    result = dptoli(lua_tonumber(*vm, 1));
    lua_settop(*vm, -2);
    return result;
}

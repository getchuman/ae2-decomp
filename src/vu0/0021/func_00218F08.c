#include "common.h"
#include "handle.h"
#include "mmi.h"

Handle query_make(s128);
void query_send_set_rect(Handle *, s128);
void query_send_set_cur(Handle *, s32);
Handle func_00249260(Handle *);
void func_002499A8(Handle *, s128);
Handle window_none(void);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
void WinSetMargin(Handle *, s128);
void WinSetNCal(Handle *, s32);
extern HandleBits D_00514A20;
extern s128 D_00514A30;
extern s128 D_00514A40;

Handle func_00218F08(void) {
    Handle handle;
    HandleBits x;
    Handle y;

    handle = window_none();
    x = D_00514A20;
    handle = query_make(D_00514A30);
    WinSetNCal(&handle, 3);
    query_send_set_rect(&handle, x.v);
    query_send_set_cur(&handle, 1);
    y = func_00249260(&handle);
    WinSetPos(&y, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
    WinSetSize(&y, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
    WinSetMargin(&y, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
    query_send_set_rect(&handle, x.v);
    func_002499A8(&handle, D_00514A40);
    return handle;
}

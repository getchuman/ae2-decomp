#include "common.h"
#include "handle.h"
#include "mmi.h"

Handle func_00248AC0(s128);
void func_00249030(Handle *, s128);
void func_00249078(Handle *, s32);
Handle func_00249260(Handle *);
void func_002499A8(Handle *, s128);
Handle func_0024A150(void);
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

    handle = func_0024A150();
    x = D_00514A20;
    handle = func_00248AC0(D_00514A30);
    WinSetNCal(&handle, 3);
    func_00249030(&handle, x.v);
    func_00249078(&handle, 1);
    y = func_00249260(&handle);
    WinSetPos(&y, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
    WinSetSize(&y, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
    WinSetMargin(&y, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
    func_00249030(&handle, x.v);
    func_002499A8(&handle, D_00514A40);
    return handle;
}

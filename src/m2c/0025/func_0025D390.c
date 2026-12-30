#include "common.h"
#include "handle.h"
#include "mmi.h"

s32 func_00249F10(s32);
typedef struct { s32 a; s128 b; f32 c; s32 pc[3]; Handle h; s128 pad; } Req;
typedef struct { u8 p[8]; s32 n; s32 q; Req r[1]; } ReqList;
extern ReqList D_005D1420;
typedef struct { s32 a; VecUnion b; f32 c; s32 pc[3]; Handle h; s128 pad; } Req2;
typedef struct { u8 p[8]; s32 n; s32 q; Req2 r[1]; } ReqList2;
void func_0025D308(void);

void func_0025D390(s32 arg0, s128 arg1, Handle a, f32 arg3) {
    ReqList2 *l = (ReqList2 *) &D_005D1420;
    Req2 *r;
    func_0025D308();
    func_00249F10((s32) &a);
    r = &l->r[l->n];
    r->a = arg0;
    r->b.v = arg1;
    r->c = arg3;
    r->h = a;
    l->n++;
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 window_exists(void *);
s32 win_post(void *, s128, s128);

extern M2C_UNK D_003EDB20[];
extern M2C_UNK D_005132F0[];

typedef struct {
    s128 a, b;
    union { s32 w; f32 f; } status;
    s128 result;
} Request;

typedef union { s128 v; Request *ptr; } Payload;

s32 dvt_send_get_value(s128 arg0, s128 arg1) {
    Request request;
    Payload message;
    void *receiver = D_003EDB20;

    if (window_exists(receiver)) {
        message.v = 0;
        message.ptr = &request;
        request.a = arg0;
        request.b = arg1;
        request.result = 0;
        request.status.w = 0;
        win_post(receiver, M2C_FIELD(D_005132F0, s128 *, 0), message.v);
        return request.status.w;
    }
    return 0;
}

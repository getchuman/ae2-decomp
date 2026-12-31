#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void dvt_send_add_class(s128);
s32 window_exists(void *);
s32 win_post(void *, s128, s128);

extern M2C_UNK D_003EDB20[];
extern M2C_UNK D_00513300[];

typedef struct {
    s128 a, b;
    s32 status;
    s128 result;
} Request;

typedef union { s128 v; Request *ptr; } Payload;

s128 dvt_send_read_value(s128 arg0, s128 arg1, s128 arg2) {
    Request request;
    Payload message;
    void *receiver = D_003EDB20;

    if (window_exists(receiver)) {
        message.v = 0;
        message.ptr = &request;
        request.a = arg0;
        request.b = arg1;
        request.status = 0;
        request.result = arg2;
        dvt_send_add_class(arg0);
        win_post(receiver, M2C_FIELD(D_00513300, s128 *, 0), message.v);
        return request.result;
    }
    return arg2;
}

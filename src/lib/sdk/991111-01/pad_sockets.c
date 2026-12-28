/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

typedef struct {
    int active, linked, state, reservedC;
    u8 buttonOrder[0x320];
} PadSocket;
extern PadSocket D_0060A680[16];
extern int D_004E0E50;
int sceDbcDeleteSocket(int socket);
int scePad2DeleteSocket(int socket);

int scePad2DeleteSocket(int socket)
{
    int result = sceDbcDeleteSocket(socket);
    if (result < 0)
        return result;
    D_0060A680[socket].active = 0;
    D_0060A680[socket].linked = 0;
    D_0060A680[socket].state = 0;
    return 1;
}

int scePad2End(void)
{
    int i, result;
    D_004E0E50 = 0;
    for (i = 0; i < 16; i++) {
        if (D_0060A680[i].active) {
            result = scePad2DeleteSocket(i);
            if (result < 0)
                return result;
        }
    }
    return 1;
}

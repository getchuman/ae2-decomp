/* Adapted from ae3-decomp for the earlier controller interface. */
typedef struct {
    int unk0;
    int unk4;
    int state;
    char pad[0x330 - 0xC];
} Pad2Socket;

extern Pad2Socket D_0060A680[];
int sceDbcGetDepNumber(int);

int scePad2LinkDriver(int socket)
{
    int ret;

    if ((ret = sceDbcGetDepNumber(socket)) < 0) {
        return ret;
    }
    D_0060A680[socket].state = ret;
    D_0060A680[socket].unk4 = 1;
    return ret;
}

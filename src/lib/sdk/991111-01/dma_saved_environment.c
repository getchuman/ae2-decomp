typedef unsigned char u_char;
typedef unsigned short u_short;
typedef unsigned int u_int;

typedef struct {
    u_char sts, std, mfd, rcyc;
    u_short express, notify;
    u_short sqwc, tqwc;
    void *rbadr;
    u_int rbsz;
} sceDmaEnv;

extern sceDmaEnv D_004E0E28;

sceDmaEnv *sceDmaGetEnv(sceDmaEnv *env)
{
    *env = D_004E0E28;
    return env;
}

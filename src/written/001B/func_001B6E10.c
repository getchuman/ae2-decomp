#include "common.h"

typedef struct {
    s32 status;
    void (*entry)(void);
    void *stack;
    s32 size;
    void *gp;
    s32 priority;
    s32 rest[6];
} Thread;

typedef struct {
    s32 count, maximum, initial, rest[3];
} Semaphore;

typedef struct {
    char *path;
    signed int group:8;
    u8 a, b, pad;
    s32 value;
} Sound;

typedef struct {
    u8 pad[0x34];
    s32 count;
    u8 data[256];
    s32 values[128];
    u8 pad338[12];
    s32 current, flags;
    s32 pad34C;
} Group;

typedef struct {
    char *path;
    u8 pad[5];
    u8 format;
    u8 rest[2];
} File;

extern File D_003E5F40[];
extern Sound D_003E9E58[];
extern Group D_003EA600[];
/* Matching device for the GP linker symbol. With an unsized declaration,
 * .sdata makes GCC schedule the address load as a single operation while
 * the assembler still emits the full HI16 / LO16 pair. */
extern char D_00534BF0[] __attribute__((section(".sdata")));
extern s32 D_00534E70, D_00534E74;
extern char D_00534E78[];
extern s32 D_00536450;
extern s32 D_0053F5A0[];
extern u8 D_0053F5C0[];
extern u8 D_001B76D0[];

void func_001B7118(void);
void func_001B7250(s32);
void func_001B7288(s32, s32);
void func_001B7678(void);
void func_001B7E30(void);
void func_001B7F98(void);
void func_001B88B0(void);
void func_001B8DB0(void);
void func_001C6C80(void);
void func_001C74D0(void);
void func_0037C2B0(void);
void func_0037C378(void);
void func_0037C448(s32);
void func_0037CAA0(s32, s32);
void func_0037CAC8(s32, s32);
void func_0037CAF0(s32, s32, s32);
void func_0037CB98(s32);
s32 func_00394444(char *, char *);
s32 func_0039472C(char *);
void func_0039C800(s32, void *, s32);
s32 func_0039C920(Thread *);
void func_0039C940(s32, s32);
void func_0039C9B0(s32, s32);
s32 func_0039CA10(void);
s32 func_0039CB20(Semaphore *);
void func_0039D600(s32);
void func_0039D668(s32);

void func_001B6E10(void) {
    Thread thread;
    /* Match the thread argument and sound table register allocation. */
    register Thread *arg __asm__("$4");
    Semaphore sema;
    Sound *s;
    Sound *source;
    u8 *bytes;
    s32 *values;
    Group *g;
    File *file;
    s32 index, n, count;
    register s32 first __asm__("$14");

    func_001B7118();
    if (D_00534E74 == 0) {
        sema.initial = 1;
        sema.maximum = 1;
        D_00534E70 = func_0039CB20(&sema);
        func_0039D600(3);
        func_0039C9B0(func_0039CA10(), 10);
        arg = &thread;
        thread.entry = func_001B7678;
        {
            /* Preserve the stack register. */
            register void *stack __asm__("$2") = D_0053F5C0;
            thread.stack = stack;
        }
        thread.size = 0x1000;
        thread.priority = 2;
        {
            /* Match the register for the thread GP value. */
            register void *gp __asm__("$7") = D_00534BF0;
            thread.gp = gp;
        }
        D_00536450 = func_0039C920(arg);
        func_0039C940(D_00536450, 0);
        func_0039C800(3, D_001B76D0, -1);
        func_0039D668(3);
        func_0037C2B0();
        func_0037C378();
        func_0037CB98(60);
        func_0037C448(0x880);
        func_001B7250(D_0053F5A0[0]);
        func_001B7288(0, 0);
        func_0037CAA0(0, 0x1FFFFF);
        func_0037CAA0(1, 0x1DFFFF);
        func_0037CAC8(0, 0x104);
        func_0037CAF0(0, 0x1999, 0x1999);
        func_0037CAC8(1, 0x104);
        func_0037CAF0(1, 0x1999, 0x1999);
        D_00534E74 = 1;

        {
            register Sound *start __asm__("$2") = D_003E9E58;
            first = start->group;
            source = start;
        }
        for (index = 0, g = D_003EA600; index < 8; index++, g++) {
            count = 0;
            n = 0;
            if (first != -1) {
                s8 end = -1;
                s = source;
                bytes = g->data + 128;
                values = g->values;
                do {
                    if (s->group == index) {
                        u8 a = s->a;
                        s32 value = s->value;
                        u8 b = s->b;
                        bytes[-128] = a;
                        *values++ = value;
                        *bytes++ = b;
                        count++;
                    }
                    s++;
                    n++;
                } while (n < 2048 && s->group != end);
            }
            g->count = count;
            g->flags = 0;
            g->current = -1;
        }
        for (file = D_003E5F40; file->path; file++) {
            file->format = func_00394444(file->path + func_0039472C(file->path) - 3, D_00534E78) == 0;
        }
        func_001B7F98();
        func_001B88B0();
        func_001B8DB0();
        func_001C6C80();
        func_001C74D0();
        func_001B7E30();
    }
}

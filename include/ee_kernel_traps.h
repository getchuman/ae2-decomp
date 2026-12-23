#ifndef EE_KERNEL_TRAPS_H
#define EE_KERNEL_TRAPS_H

/* The EE syscall ABI uses $3 for the service number and $2 for its result. */
#define TRAP(number, inputs...) \
    register int service __asm__("$3") = (number); \
    register int result __asm__("$2"); \
    __asm__ volatile ("syscall" : "=r"(result), "+r"(service) : inputs : "memory"); \
    return result

#define CALL0(name, number) \
    int name(void) { TRAP(number); }

#define CALL1(name, number, type, arg) \
    int name(type arg) { \
        register type a0 __asm__("$4") = arg; \
        TRAP(number, "r"(a0)); \
    }

#define CALL2(name, number, type1, arg1, type2, arg2) \
    int name(type1 arg1, type2 arg2) { \
        register type1 a0 __asm__("$4") = arg1; \
        register type2 a1 __asm__("$5") = arg2; \
        TRAP(number, "r"(a0), "r"(a1)); \
    }

#define VOID_TRAP(number, args...) do { \
    register int service __asm__("$3") = (number); \
    __asm__ volatile ("syscall" : "+r"(service) : args : "$2", "memory"); \
} while (0)

/* Single instructions that C cannot express, added for this project. */
#define STATUS_EIE 0x10000 /* interrupts are allowed */

static inline unsigned int ee_status(void) /* reads the status register of coprocessor 0 */
{
    unsigned int status;
    __asm__ volatile ("mfc0 %0,$12" : "=r"(status));
    return status;
}

static inline void ee_sync(void)
{
    __asm__ volatile ("sync.l");
}

static inline void ee_di(void) /* forbids interrupts */
{
    __asm__ volatile ("di");
}

static inline void ee_ei(void) /* allows interrupts */
{
    __asm__ volatile ("ei");
}

/* The end of every interrupt handler. One statement, because the compiler moves nothing in between; the SDK has the
   same pair as a macro. */
static inline void ee_exit_handler(void)
{
    __asm__ volatile ("sync.l\n\tei");
}

static inline void ee_sync_p(void)
{
    __asm__ volatile ("sync.p");
}

#endif

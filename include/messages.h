#ifndef MESSAGES_H
#define MESSAGES_H

#include "script_stack.h"

/* Messages from the game to an object: the arguments go onto the script stack, then the object's receiver (0x38) is called with the
   number of the message, and the stack is taken back. About 90 functions contain one of these sequences. That they were inline
   functions is an inference from the order in which their arguments are evaluated; what the messages mean is not known, so the
   functions are named by the message or by the kind of argument. */

/* one argument, which is also passed in a register; the answer is used. player_vehicle_set */
static inline s32 ask_message(s32 who, s32 message, s128 value) {
    s32 answer;

    script_begin();
    script_push(value);
    answer = ((s32 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, message, value);
    script_end();
    return answer;
}

/* the same without an answer. func_001737F8 */
static inline void send_message(s32 who, s32 message, s128 value) {
    script_begin();
    script_push(value);
    SCRIPT_RECEIVER(who)(who, message, value);
    script_end();
}

/* Message 8 with six arguments, for an object that has a function at 0x3C. minion_message11 */
static inline void send_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    if (*(s32 *) (who + 0x3C) != 0) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        SCRIPT_RECEIVER(who)(who, 8, (s128) 0);
        script_end();
    }
}

/* Message 11 with five arguments, for an object that has a function at 0x3C. script2_message6 */
static inline void send_message_11(s32 who, s32 a, s32 b, s32 c, s128 d, s128 e) {
    if (*(s32 *) (who + 0x3C) != 0) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(d);
        script_push(e);
        SCRIPT_RECEIVER(who)(who, 11, (s128) 0);
        script_end();
    }
}

/* Message 13 with a matrix and a number. player_push */
static inline void send_message_13(s32 who, VecUnion *m, s32 last) {
    script_begin();
    script_push(m[0].v);
    script_push(m[1].v);
    script_push(m[2].v);
    script_push(m[3].v);
    script_push(script_int(last));
    SCRIPT_RECEIVER(who)(who, 13, (s128) 0);
    script_end();
}

/* Message 14 with a name and the address of a matrix, which the object fills in. monkey_base_snap_callback118 */
static inline void send_message_14(s32 who, s128 name, void *m) {
    script_begin();
    script_push(name);
    script_push(script_int((s32) m));
    SCRIPT_RECEIVER(who)(who, 14, (s128) 0);
    script_end();
}

#endif

#include "common.h"
#include "monkey.h"

s32 monkey_task_has_child(MonkeyTask *);
extern MonkeyTask *D_005365C4; /* the free tasks */

/* Ends the child of a task, and the children of the child before it. */
void monkey_task_pop(MonkeyTask *task) {
    void (*end)(MonkeyTask *);
    MonkeyTask *child;

    child = task->child;
    if (monkey_task_has_child(child)) {
        monkey_task_pop(child);
    }
    end = (void (*)(MonkeyTask *)) child->end;
    if (end != NULL) {
        end(child);
    }
    child->next_free = D_005365C4;
    D_005365C4 = child;
    task->child = NULL;
}

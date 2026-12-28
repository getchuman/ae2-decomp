#include "eh_frame.h"

void func_00390920(void *begin, FrameObject *object)
{
    object->initial = begin;
    object->begin = object->end = 0;
    object->entries = NULL;
    object->count = 0;
    WaitSema(D_004E53A8);
    object->next = D_00614508;
    D_00614508 = object;
    SignalSema(D_004E53A8);
    /* matching device: keep the semaphore release as a call before returning. */
    __asm__ volatile("" : : : "memory");
}

void func_003909B8(FrameEntry **begin, FrameObject *object)
{
    object->initial = begin;
    object->begin = object->end = 0;
    object->entries = begin;
    object->count = 0;
    WaitSema(D_004E53A8);
    object->next = D_00614508;
    D_00614508 = object;
    SignalSema(D_004E53A8);
    /* matching device: keep the semaphore release as a call before returning. */
    __asm__ volatile("" : : : "memory");
}

FrameEntry *func_00390C00(FrameEntry *entry, u32 pc)
{
    for (; entry->length; entry = (FrameEntry *)((u8 *)entry + entry->length + 4))
        if (entry->cie_offset && entry->start && pc - entry->start < entry->size)
            return entry;
    return NULL;
}

u32 func_00390B30(FrameEntry *);
void func_00390B70(FrameEntry *, EntrySort *, u32 *, u32 *);
FrameEntry **func_003903A8(EntrySort *, u32);

void func_00390C58(FrameObject *object)
{
    EntrySort sorted;
    /* matching device: keep the temporary vectors in s0 across allocator calls. */
    register EntrySort *sort __asm__("$16");
    FrameEntry **entries, **p;
    u32 begin, end;
    u32 count;

    /* matching device: reuse v1 for the initial table and then the next entry. */
    register FrameEntry **table __asm__("$3");
    FrameEntry *item;
    register FrameEntry *next __asm__("$3");

    if (object->begin)
        count = object->count;
    else if ((table = object->entries)) {
        count = 0;
        p = table;
        item = *p;
        if (item)
            do {
                count += func_00390B30(item);
                next = *++p;
                item = next;
            } while (next);
    } else
        count = func_00390B30(object->initial);
    object->count = count;
    sort = &sorted;
    sort->linear.data = count ? malloc(count * sizeof(*entries)) : NULL;
    sort->erratic.data = sort->linear.data ? malloc(count * sizeof(*entries)) : NULL;
    sort->linear.count = 0;
    sort->erratic.count = 0;
    if (!sort->linear.data && object->begin)
        return;
    begin = -1;
    end = 0;
    if (object->entries) {
        for (p = object->entries; *p; p++)
            func_00390B70(*p, &sorted, &begin, &end);
    } else
        func_00390B70(object->initial, &sorted, &begin, &end);
    entries = func_003903A8(&sorted, count);
    if (entries)
        object->entries = entries;
    object->begin = begin;
    object->end = end;
}

FrameEntry *func_00390DC0(u32 pc)
{
    FrameObject *object;
    FrameEntry *entry;
    FrameEntry **p;
    u32 low, high;
    WaitSema(D_004E53A8);
    for (object = D_00614508; object; object = object->next) {
        if (!object->begin)
            func_00390C58(object);
        if (object->begin <= pc && pc < object->end)
            break;
    }
    if (!object) {
        SignalSema(D_004E53A8);
        return NULL;
    }
    if (!object->entries || object->entries == object->initial)
        func_00390C58(object);
    /* A distinct table is sorted. Allocation failure leaves the original lists. */
    if (object->entries && object->entries != object->initial) {
        SignalSema(D_004E53A8);
        low = 0;
        high = object->count;
        while (low < high) {
            u32 mid = (low + high) / 2;
            FrameEntry *entry = object->entries[mid];
            if (pc < entry->start)
                high = mid;
            else if (pc >= entry->start + entry->size)
                low = mid + 1;
            else
                return entry;
        }
    } else {
        if (object->entries) {
            p = object->entries;
            do {
                entry = func_00390C00(*p, pc);
                if (entry)
                    break;
            } while (*++p);
        } else
            entry = func_00390C00(object->initial, pc);
        SignalSema(D_004E53A8);
        return entry;
    }
    return NULL;
}

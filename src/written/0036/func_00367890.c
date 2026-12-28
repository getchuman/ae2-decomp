/* Read the EE stack pointer without allocating a frame. */
void *func_00367890(void)
{
    register void *sp __asm__("$29");

    return sp;
}

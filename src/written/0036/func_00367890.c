/* The stack pointer, without a frame. C has no other way to read it, so this tied register steers nothing. */
void *func_00367890(void)
{
    register void *sp __asm__("$29");

    return sp;
}

s32 func_001AEBE8(void);
s32 func_001AEC38(void);
void func_001AF4D8(u32);

/* Stop Timer 2 if it is counting (T2_MODE.CUE), with interrupts disabled.
 * Returns 1 if it was running. */
s32 func_001AF7C8(void)
{
    s32 oldei = func_001AEBE8();
    u32 mode = *(vu32 *)0x10001010;

    if (!(mode & 0x80)) {
        if (oldei)
            func_001AEC38();
        return 0;
    }
    func_001AF4D8(mode & ~0xC80);
    if (oldei)
        func_001AEC38();
    return 1;
}

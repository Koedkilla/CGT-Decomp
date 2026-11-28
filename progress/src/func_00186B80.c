/* identical to func_00186B40 (matched), with its names changed by decompdecomp */
extern void (*D_003345A8[])(u8 *, s32);
void func_0016CF88(s32, s32);
void func_0016CB10(s32, s32, s32);
void func_001714C0(void *p, s32 n);

void func_00186B18(u8 *o)
{
    if (*(s32 *)(o + 0xA30) != 0)
        func_0016CB10(*(s32 *)(o + 0xA30), *(s32 *)(o + 0xA7C), *(s32 *)(o + 0xA80));
}

/* base-class method (class table slot at 0x3350A0) with the same arguments, then forward to the widget at +0xA30 */
void func_00186B80(u8 *o, s32 arg1)
{
    D_003345A8[0xB00 / 4](o, arg1);
    func_0016CF88(*(s32 *)(o + 0xA30), arg1);
}

void func_00186C78(u8 *o, s32 unused, volatile s32 a, volatile s32 b)
{
    func_001714C0(o + 0x2884, 1);
}

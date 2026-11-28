extern void (*func_003345A0[])(u8 *, s32);
void func_0016CF38(s32, s32);
void func_0016CB10(s32, s32, s32);
void func_001714C0(void *p, s32 n);

void func_00186B18(u8 *o)
{
    if (*(s32 *)(o + 0xA30) != 0)
        func_0016CB10(*(s32 *)(o + 0xA30), *(s32 *)(o + 0xA7C), *(s32 *)(o + 0xA80));
}

/* base-class method (class table slot at 0x3350A0) with the same arguments, then forward to the widget at +0xA30 */
void func_00186B40(u8 *o, s32 arg1)
{
    func_003345A0[0xB00 / 4](o, arg1);
    func_0016CF38(*(s32 *)(o + 0xA30), arg1);
}

void func_00186C78(u8 *o, s32 unused, volatile s32 a, volatile s32 b)
{
    func_001714C0(o + 0x2884, 1);
}

/* buffer size for w x h pixels of GS pixel storage mode psm, rounded up to 32 */
u32 func_00193ED0(s32 w, u32 psm, s32 h)
{
    u32 div;

    switch (psm) {
    case 0x00: case 0x01: case 0x1B: case 0x24: case 0x2C: case 0x30: case 0x31:
        div = 1;
        break;
    case 0x02: case 0x0A: case 0x32: case 0x3A:
        div = 2;
        break;
    case 0x13:
        div = 4;
        break;
    case 0x14:
        div = 8;
        break;
    default:
        div = 0;
        break;
    }
    return ((w * h) / div + 31) >> 5 << 5;
}

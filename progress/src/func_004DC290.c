/* identical to func_001AEA88 (matched), with its names changed by decompdecomp */
void ovl_netgui_a_func_001A6E08(s32 c);

void func_001A6EF0(s32 c)
{
    if (c == '\n') {
        ovl_netgui_a_func_001A6E08('\r');
        ovl_netgui_a_func_001A6E08('\n');
    } else {
        ovl_netgui_a_func_001A6E08(c);
    }
}

s32 func_004D56F0(s32 n);
void func_004D5760(void);
void func_004DDCF0(s32 a, s32 b);

s32 func_004DC290(void)
{
    if (func_004D56F0(4) & 0x40000) {
        func_004D5760();
        func_004DDCF0(1, 1);
        func_004DDCF0(0, 1);
        return 1;
    }
    return 0;
}

typedef struct TmAlarm {
    struct TmAlarm *next;   /* 0x00 */
    s32 unk4;               /* 0x04 */
    volatile s32 id;        /* 0x08 */
    s32 unkC;               /* 0x0C */
    s32 unk10;              /* 0x10 */
    s32 unk14;              /* 0x14 */
    u64 unk18;              /* 0x18 */
    s32 unk20;              /* 0x20 */
    s32 unk24;              /* 0x24 */
    s32 unk28;              /* 0x28 */
} TmAlarm;

typedef struct TmState {
    unsigned long overflow; /* 0x00 */
    s32 unk8;               /* 0x08 */
    volatile s32 seq;       /* 0x0C */
    s32 count;              /* 0x10 */
    TmAlarm *freeList;      /* 0x14 */
} TmState;

extern TmState D_0033C238;

s32 func_001AEBE8(void);
void func_001AEC38(void);

unsigned long func_001AFD90(void)
{
    s32 intr;
    unsigned long t;
    unsigned long ovf;
    u32 mode;
    u32 clk;
    s32 shift;

    intr = func_001AEBE8();
    t = *(vu32 *)0x10001000;
    mode = *(vu32 *)0x10001010;
    ovf = D_0033C238.overflow;
    if (mode & 0x800) {
        t = *(vu32 *)0x10001000;
        ovf++;
    }
    clk = mode & 3;
    shift = clk ? 2 : 0;
    t = (t | (ovf << 16)) << (shift << clk);
    if (intr) {
        func_001AEC38();
    }
    return t;
}

s32 func_001AFE10(void)
{
    TmState *st = &D_0033C238;
    TmAlarm *a = st->freeList;

    if (a == NULL) {
        return 0x80008005;
    }
    st->count++;
    a->unk28 = 0;
    a->unkC = 0;
    st->freeList = a->next;
    a->unk18 = 0;
    st->seq++;
    a->id = ((st->seq << 1) & 0x3FE) | 1;
    return ((s32)a << 4) | a->id;
}

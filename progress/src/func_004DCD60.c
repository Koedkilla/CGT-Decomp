/* identical to func_001AF738 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 argc;
    char *argv[15];
    char strings[1];
} KExecArgs;

extern KExecArgs *D_0033C5D8;
extern char D_0037F450[];

char *func_001AF0C8(const char *name, s32 argc, char **argv);
void func_001AF1E0(void);
s32 ovl_netgui_a_func_001A5230(void *entry, void *gp, s32 argc, char **argv);

s32 func_001AF1E8(void *entry, void *gp, s32 argc, char **argv)
{
    s32 r;

    func_001AF0C8(D_0037F450, argc, argv);
    func_001AF1E0();
    r = ovl_netgui_a_func_001A5230(entry, gp, argc, D_0033C5D8->argv);
    return r;
}

typedef struct TmNode {
    struct TmNode *next;
    struct TmNode *prev;
    s32 unk8;
    s32 unkC;
    unsigned long unk10;
    unsigned long unk18;
    unsigned long unk20;
} TmNode;

typedef struct {
    unsigned long overflows; /* 0x00 */
    s32 unk8;                /* 0x08: Timer 2 interrupt handler id, < 0 = not set up */
    s32 unkC;
    s32 unk10;               /* 0x10 */
    TmNode *free;            /* 0x14 */
    TmNode *head;            /* 0x18 */
    s32 current;             /* 0x1C */
} TmState;

extern char func_0033C230[];

static inline TmState *tm_state(void)
{
    return (TmState *)(func_0033C230 + 8);
}

s32 func_004DC3F0(void);
s32 func_004DC440(void);
s32 ovl_netgui_a_func_001A52E0(s32 cause, s32 id);
s32 func_001A60C0(s32 cause);
void func_004DCBE0(u32 mode);
void func_001AF4C8(u32 count);
unsigned long func_004DD2F0(void);
void func_004DCDF8(unsigned long now);

s32 func_001AF650(void)
{
    s32 oldei;

    if (tm_state()->unk8 < 0)
        return 0x80008001;
    if (tm_state()->unk10 != 0)
        return 0x80000010;
    oldei = func_004DC3F0();
    if (ovl_netgui_a_func_001A52E0(11, tm_state()->unk8) == 0) {
        func_001A60C0(11);
        func_004DCBE0(0xC00);
        func_001AF4C8(0);
    }
    tm_state()->overflows = 0;
    tm_state()->unk8 = -1;
    if (oldei)
        func_004DC440();
    return 0;
}

s32 func_001AF708(void)
{
    if (tm_state()->unk8 >= 0)
        return *(vu32 *)0x10001010 & 3;
    return 0x80008001;
}

s32 func_004DCD60(void)
{
    s32 oldei = func_004DC3F0();
    u32 mode = *(vu32 *)0x10001010;

    if (mode & 0x80) {
        if (oldei)
            func_004DC440();
        return 1;
    }
    func_004DCBE0((mode & ~0xC00) | 0x80);
    func_004DCDF8(func_004DD2F0());
    if (oldei)
        func_004DC440();
    return 0;
}

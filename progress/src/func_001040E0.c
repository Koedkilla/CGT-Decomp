typedef struct {
    s32 status;
    void (*entry)(void *);
    void *stack;
    s32 stackSize;
    void *gpReg;
    s32 initPriority;
    s32 currentPriority;
    u32 attr;
    u32 option;
    s32 waitType;
    s32 waitId;
    s32 wakeupCount;
} ThreadParam;

typedef struct {
    s32 count;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

void func_001A8090(void *);
void func_001A5600(s32);
void ovl_netgui_a_func_001A5620(s32);
void func_001A55F0(s32);
void func_001A60C0(s32);
void func_0011A2B0(s32);
s32 func_001A55E0(SemaParam *);
s32 func_001A54D0(void);
s32 func_001A5470(s32, s32);
s32 func_001A53E0(ThreadParam *);
s32 func_001A6720(s32, s32);
void func_0011F580(char *, ...);
void func_00103DE8(void *);
s32 func_001AE5A8(s32, s32, s32);
s32 func_001AE5C8(s32, s32, s32, s32 *);

extern char func_00374E90[];
extern char func_00387690[];
extern u8 D_F2C220[];
extern s32 D_0037FF98[];
s32 D_00623948;
s32 D_0062394C;
s32 D_00623798;
s32 D_00623998;
s32 D_0062399C;

void func_00103B28(void) {
    func_001A8090(func_00374E90 + 0x60);
    func_001A5600(D_00623948);
    ovl_netgui_a_func_001A5620(D_0062394C);
    func_001A55F0(D_0062394C);
    func_001A55F0(D_00623948);
    func_001A60C0(2);
    func_0011A2B0(0);
    func_001A55F0(D_00623798);
}

void func_00103EF8(void) {
    ThreadParam thp;
    SemaParam sema;

    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    D_00623998 = func_001A55E0(&sema);
    func_001A5470(func_001A54D0(), 2);
    thp.entry = func_00103DE8;
    thp.stack = D_F2C220;
    thp.stackSize = 0x2000;
    thp.gpReg = func_00387690 + 0x260;
    thp.initPriority = 1;
    D_0062399C = func_001A53E0(&thp);
    func_001A6720(D_0062399C, D_0037FF98[0]);
    func_0011F580((char *)func_00103DE8 + 0xF0, D_0037FF98[0]);
}

void func_00104068(s32 a0, s32 a1, s32 a2) {
    while (func_001AE5A8(a0, a1, a2) < 0) {
    }
}

s32 func_001040E0(s32 a0, s32 a1, s32 a2) {
    s32 status;
    s32 ret;

    ret = func_001AE5C8(a0, a1, a2, &status);
    if (ret >= 0) {
        return (status != 1) ? ret : 0xF0000000;
    }
    return ret;
}

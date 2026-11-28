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

s32 func_001A55E0(SemaParam *);
s32 func_001A54D0(void);
s32 func_001A5470(s32, s32);
s32 func_001A53E0(ThreadParam *);
s32 func_001A6720(s32, s32);
void func_0011F580(char *, ...);
void func_00103DE8(void *);

extern s32 D_003878F0[2];
extern char D_00103ED8[];
extern u8 D_F2C220[];
extern s32 D_0037FF98[2];
s32 D_00623998;
s32 D_0062399C;

void func_00103EF8(void) {
    ThreadParam thp;
    SemaParam sema;

    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    D_00623998 = func_001A55E0(&sema);
    func_001A5470(func_001A54D0(), 2);
    thp.stackSize = 0x2000;
    thp.gpReg = D_003878F0;
    thp.entry = func_00103DE8;
    thp.stack = D_F2C220;
    thp.initPriority = 1;
    D_0062399C = func_001A53E0(&thp);
    func_001A6720(D_0062399C, D_0037FF98[0]);
    func_0011F580(D_00103ED8, D_0037FF98[0]);
}

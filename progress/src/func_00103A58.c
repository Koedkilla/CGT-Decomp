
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
} NgThreadParam;
typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} NgSemaParam;
s32 D_00623948;
s32 D_0062394C;
s32 D_00623950;
s32 D_00623798;
extern char D_00374ED0[];
extern u8 D_009E8960[];
extern s32 D_003878F0[2];
extern s32 D_0037FF48[2];
void func_001A8090(const char *fmt, ...);
s32 func_001A55E0(NgSemaParam *p);
s32 func_001A54D0(void);
s32 func_001A5470(s32 tid, s32 prio);
s32 func_001A53E0(NgThreadParam *p);
s32 func_001A6720(s32 tid, s32 arg);
void func_00103380(void *arg);
void func_00103A58(void) {
    NgThreadParam th;
    NgSemaParam sema;
    func_001A8090(D_00374ED0);
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    D_00623948 = func_001A55E0(&sema);
    D_0062394C = func_001A55E0(&sema);
    sema.maxCount = 1;
    sema.initCount = 0;
    D_00623798 = func_001A55E0(&sema);
    th.stackSize = 0x2000;
    th.entry = func_00103380;
    th.stack = D_009E8960;
    th.gpReg = D_003878F0;
    func_001A5470(func_001A54D0(), 1);
    th.initPriority = 2;
    D_00623950 = func_001A53E0(&th);
    func_001A6720(D_00623950, D_0037FF48[0]);
}

typedef struct {
    s32 count;
    s32 maxCount;
    s32 initCount;
    s32 waitThreads;
    u32 attr;
    u32 option;
} SemaParam; /* 0x18 */

typedef struct {
    s32 status;
    void *func;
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
} ThreadParam; /* 0x30 */

extern s32 (*D_0055C9F0)(void);
extern void (*D_0055C9F4)(void);
extern void (*D_0055C9F8)(void);
extern void (*D_0055C9FC)(void);

s32 func_0029EB50(void);
void *func_004C7374(void *dst, s32 c, u32 n);
s32 func_004D52E0(SemaParam *param);
s32 func_004D50E0(ThreadParam *param);
s32 func_004D50F0(s32 tid);
s32 func_004D6210(s32 tid, void *arg);

s32 func_002997C8(void) {
    if (D_0055C9F0 != NULL) {
        return D_0055C9F0();
    }
    return func_0029EB50();
}

s32 func_00299878(void) {
    if (D_0055C9F0 == NULL && D_0055C9F4 == NULL && D_0055C9F8 == NULL && D_0055C9FC == NULL) {
        return 0;
    }
    return 1;
}

s32 func_002998E0(s32 initCount, s32 maxCount, u32 option) {
    SemaParam param;

    func_004C7374(&param, 0, sizeof(param));
    param.initCount = initCount;
    param.maxCount = maxCount;
    param.option = option;
    return func_004D52E0(&param);
}

s32 func_00299940(void *func, void *stack, s32 stackSize, s32 priority, void *arg, u32 option) {
    ThreadParam param;
    s32 tid;
    s32 ret;

    func_004C7374(&param, 0, sizeof(param));
    param.func = func;
    param.stack = stack;
    param.stackSize = stackSize;
    param.initPriority = priority;
    param.option = option;
    param.gpReg = NULL;
    tid = func_004D50E0(&param);
    if (tid <= 0) {
        return tid;
    }
    ret = func_004D6210(tid, arg);
    if (ret < 0) {
        func_004D50F0(tid);
        return ret;
    }
    return tid;
}

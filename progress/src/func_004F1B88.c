/* identical to func_00299940 (matched), with its names changed by decompdecomp */
typedef struct { s32 status; void *func; void *stack; s32 stackSize; void *gpReg; s32 initPriority; s32 currentPriority; u32 attr; u32 option; s32 waitType; s32 waitId; s32 wakeupCount; } ThreadParam;
void *func_004C7374(void *dst, s32 c, u32 n);
s32 func_004D50E0(ThreadParam *param);
s32 func_004D50F0(s32 tid);
s32 func_004D6210(s32 tid, void *arg);

s32 func_004F1B88(void *func, void *stack, s32 stackSize, s32 priority, void *arg, u32 option)
{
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

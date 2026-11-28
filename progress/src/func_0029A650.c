typedef struct { s32 status; void *func; void *stack; s32 stackSize; void *gpReg; s32 initPriority; s32 currentPriority; u32 attr; u32 option; s32 waitType; s32 waitId; s32 wakeupCount; } ThreadParam;
void *func_004C7374(void *dst, s32 c, u32 n);
s32 func_004D50E0(ThreadParam *param);
s32 func_004D50F0(s32 tid);
s32 func_004D6210(s32 tid, void *arg);

s32 func_00299940(void *func, void *stack, s32 stackSize, s32 priority, void *arg, u32 option)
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

void func_002A4B48(void *buf);
void func_002A05C0(void *src, void *dst, s32 n);

s32 func_00298E38(void *arg0, void *arg1)
{
    u8 buf[0x10];
    s32 tmp[2];

    if (arg0 != NULL) {
        func_002A4B48(buf);
        func_002A05C0(buf, arg0, 0x10);
    }
    if (arg1 != NULL) {
        tmp[0] = 0;
        tmp[1] = 0;
        func_002A05C0(tmp, arg1, 8);
    }
    return 0;
}

extern s32 D_0055CA0C[];
extern s32 D_0055CA10[];
void func_0029A680(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

void func_0029A650(s32 a0, s32 a1, s32 a2)
{
    func_0029A680(a0, a1, a2, D_0055CA0C[0], D_0055CA10[0]);
}

typedef struct { s32 id; s32 unk4; } Entry8;
u8 *func_002A3430(s32 id);
void func_00296AC0(void *obj, s32 arg);

void func_00298A40(s32 arg0, Entry8 *arg1, s32 arg2)
{
    s32 i;
    u8 *obj;

    for (i = 0; i < arg2; i++) {
        obj = func_002A3430(arg1[i].id);
        if (obj != NULL && *(s32 *)(obj + 0xD8) == 0) {
            func_00296AC0(obj, arg0);
        }
    }
}

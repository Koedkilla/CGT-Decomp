typedef char *va_list_t;
#define VA_START(ap) ((ap) = (va_list_t)__builtin_next_arg(0) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8))

typedef struct {
    void *func;
    void *arg;
    void *gp;
} Handler;

typedef struct {
    s32 unk0;
    void *unk4;
    s32 unk8;
    Handler *tabA;
    s32 countA;
    Handler *tabB;
    s32 countB;
} HandlerTables;

extern HandlerTables D_F7F758;

void func_001A7F00(void);
s32 func_001AEBE8(void);
void func_001AEC38(void);
s32 func_001A7190(void (*)(void), void *, u32, char *, va_list_t);
s32 func_001A85B8();

void func_001A8090(char *fmt, ...) {
    va_list_t ap;
    s32 count;
    s32 state;

    count = 0;
    state = func_001AEBE8();
    VA_START(ap);
    func_001A7190(func_001A7F00, &count, 0xFFFFFFFF, fmt, ap);
    if (state != 0) {
        func_001AEC38();
    }
}

void func_001A8568(s32 idx) {
    if (idx < 0) {
        Handler *t = D_F7F758.tabA;
        t[idx & 0x7FFFFFFF].func = 0;
    } else {
        D_F7F758.tabB[idx].func = 0;
    }
}

s32 func_001A86F0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    return func_001A85B8(a0, 0, a1, a2, a3, a4, a5);
}

s32 func_001A8730(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    return func_001A85B8(a0, 1, a1, a2, a3, a4, a5);
}

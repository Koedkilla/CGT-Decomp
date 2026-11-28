typedef char *va_list_t;
#define VA_START(ap) ((ap) = (va_list_t)__builtin_next_arg(0) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8))

void func_001A7F28(void);
s32 func_001AEBE8(void);
void func_001AEC38(void);
s32 func_001A7190(void (*)(void), void *, u32, char *, va_list_t);

void func_001A8110(char *fmt, ...) {
    va_list_t ap;
    s32 count;
    s32 state;

    count = 0;
    state = func_001AEBE8();
    VA_START(ap);
    func_001A7190(func_001A7F28, &count, 0xFFFFFFFF, fmt, ap);
    if (state != 0) {
        func_001AEC38();
    }
}

s32 func_001A6F28(unsigned long m) {
    long e;

    e = (m << 1) >> 53;
    e -= 1075;
    if (e < -53) {
        return 0;
    }
    if (e >= 13) {
        return 9999;
    }
    m = (m << 12) >> 12;
    m |= 1UL << 52;
    if (e < 0) {
        e = -e;
        m >>= e - 2;
        if ((m & 3) == 3) {
            m = (m >> 2) + 1;
        } else {
            m >>= 2;
        }
    } else {
        m <<= e;
    }
    return m;
}

s32 func_001A97C0(s32);
void func_001A9818(s32);
void func_001A5500(void);

void func_001A99E0(s32 arg0) {
    s32 p;

    for (;;) {
        while ((p = func_001A97C0(arg0)) != 0) {
            func_001A9818(p);
        }
        func_001A5500();
    }
}

typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

extern s32 D_0033B290;
extern s32 D_0033B294;
extern char D_0037F140[];
extern char D_0037F150[];
s32 func_001A55E0(SemaParam *);

void func_001A9A20(void) {
    SemaParam s;

    if (D_0033B290 == -1) {
        s.initCount = 1;
        s.maxCount = 1;
        s.option = (u32)D_0037F140;
        D_0033B290 = func_001A55E0(&s);
        s.option = (u32)D_0037F150;
        D_0033B294 = func_001A55E0(&s);
    }
}

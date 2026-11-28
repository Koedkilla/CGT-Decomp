/* identical to func_001A99E0 (matched), with its names changed by decompdecomp */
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

s32 func_001A6F28(f64 d) {
    union {
        f64 d;
        unsigned long l;
    } u;
    long exp;
    unsigned long mant;

    u.d = d;
    exp = (long)((u.l << 1) >> 53) - 1075;
    if (exp < -53) {
        return 0;
    }
    if (exp >= 13) {
        return 9999;
    }
    mant = ((u.l << 12) >> 12) | (1UL << 52);
    if (exp < 0) {
        exp = -exp;
        mant >>= exp - 2;
        if ((mant & 3) == 3) {
            mant = (mant >> 2) + 1;
        } else {
            mant >>= 2;
        }
    } else {
        mant <<= exp;
    }
    return mant;
}

s32 func_004D9090(s32);
void func_004D90E8(s32);
void func_004D5200(void);

void func_004D92B0(s32 arg0) {
    s32 p;

    for (;;) {
        while ((p = func_004D9090(arg0)) != 0) {
            func_004D90E8(p);
        }
        func_004D5200();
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

extern s32 func_0033AFA8[];
extern char func_0037F0C8[];
extern char func_0037F148[];
s32 func_001A55E0(SemaParam *);

void func_001A9A20(void) {
    SemaParam s;

    if (func_0033AFA8[0x2E8 / 4] == -1) {
        s.maxCount = 1;
        s.initCount = 1;
        s.option = (u32)(func_0037F0C8 + 0x78);
        func_0033AFA8[0x2E8 / 4] = func_001A55E0(&s);
        s.option = (u32)(func_0037F148 + 8);
        func_0033AFA8[0x2EC / 4] = func_001A55E0(&s);
    }
}

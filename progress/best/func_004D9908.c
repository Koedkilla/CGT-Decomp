/* identical to func_001AA0B0 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    u32 attr;
    u32 option;
} SemaParam;

extern s32 D_0033B28C;
extern s32 D_0033B1E8;
extern char D_0037F1C8[];

s32 func_004D52E0(SemaParam *);
s32 func_001A6D48(s32);
s32 func_001A6C78(s32, s32);
s32 func_001A6B00(s32, s32);

void func_001A88B8(u32 addr, s32 size) {
    u32 p;
    u32 n;
    s32 rem;
    u32 blocks;
    if (size > 0) {
        p = addr & ~0x3F;
        n = ((((addr + size) - 1) & ~0x3F) - p >> 6) + 1;
        rem = n & 7;
        blocks = n >> 3;
        if (rem != 0) {
            do {
                *(volatile u32 *)p;
                rem--;
                p += 0x40;
            } while (rem > 0);
        }
        if (blocks != 0) {
            do {
                blocks--;
                *(volatile u32 *)p;
                p += 0x200;
            } while ((s32)blocks > 0);
        }
    }
}

void func_004D9908(void) {
    SemaParam s;

    if (D_0033B28C == -1) {
        s.init_count = 1;
        s.max_count = 1;
        s.option = (u32)D_0037F1C8;
        D_0033B28C = func_004D52E0(&s);
    }
}

s32 func_001A5C28(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        return -1;
    }
    if (D_0033B1E8 == 0) {
        if (func_001A6D48(arg1) == 0) {
            return -1;
        }
        D_0033B1E8 = 1;
    }
    return func_001A6C78(arg1, arg2);
}

s32 func_001A5BA8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 1 && arg0 != 2) {
        return -1;
    }
    if (D_0033B1E8 == 0) {
        if (func_001A6D48(arg1) == 0) {
            return -1;
        }
        D_0033B1E8 = 1;
    }
    return func_001A6B00(arg1, arg2);
}

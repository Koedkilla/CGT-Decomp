/* identical to func_001AEF60 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    u32 attr;
    u32 option;
} SemaParam;

extern u32 *D_0033B2A8;
extern s32 D_0033B2C0;
extern s32 D_0033B2C4;
extern char D_0037F430[];
extern char D_0037F440[];

s32 func_001A55E0(SemaParam *);
void func_001AECC0(void *, void *, s32);
void func_004D5390(u32 *);
void func_004D5380(u32 *);

/* first word equal to val in [p, end); NULL when it runs off the end */
u32 *func_001AED08(u32 *p, u32 *end, u32 val) {
    while (*p != val && p < end) {
        p++;
    }
    if (p >= end) {
        p = NULL;
    }
    return p;
}

/* reads word idx of the table D_0033B2A8 through the copy routine func_001AECC0 */
u32 func_001AED58(s32 idx) {
    u32 val;

    func_001AECC0(&val, &D_0033B2A8[idx], 4);
    return val;
}

/* creates the two semaphores D_0033B2C0 / D_0033B2C4 (func_001A55E0 = CreateSema) */
void func_001AEC50(void) {
    SemaParam s1;
    SemaParam s2;

    s1.max_count = 1;
    s1.init_count = 1;
    s1.option = (u32)D_0037F430;
    s2.max_count = 1;
    s2.init_count = 1;
    s2.option = (u32)D_0037F440;
    D_0033B2C0 = func_001A55E0(&s1);
    D_0033B2C4 = func_001A55E0(&s2);
}

/* sets field bits 13-15 of a status word to 1, reads it back, restores; true if the field stayed 0 */
s32 func_004DC720(void) {
    u32 old;
    u32 cur;

    func_004D5390(&old);
    cur = (old & 0xFFFF1FFF) | 0x2000;
    func_004D5380(&cur);
    func_004D5390(&cur);
    func_004D5380(&old);
    return ((cur >> 13) & 7) == 0;
}

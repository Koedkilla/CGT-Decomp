
typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    u32 attr;
    u32 option;
} SemaParam;
extern s32 D_0057C024[];
extern char D_006199F8[];
s32 func_004D52E0(SemaParam *);
void func_004D9908(s32 arg) {
    SemaParam s;
    (void)arg;
    if (D_0057C024[0] == -1) {
        s.init_count = 1;
        s.max_count = 1;
        s.option = (u32)D_006199F8;
        D_0057C024[0] = func_004D52E0(&s);
    }
}

s32 func_004D5320(s32);
s32 func_004D9960(s32 a) {
    func_004D9908(a);
    func_004D5320(D_0057C024[0]);
    return 0;
}

static void *saved_reg_gp;
s32 func_004D9990(void);
void func_004D9A88(void);
s32 func_004DC3F0(void);
void func_004DC440(void);
extern s32 D_0057C01C[];
extern s32 D_007F8240[];
extern s32 D_007F8280[];
s32 func_004D99A0(s32 arg0, s32 arg1) {
    s32 old;
    s32 r;
    func_004D9960(0x1B);
    if (D_0057C01C[0] == 0) func_004D9A88();
    r = func_004DC3F0();
    old = D_007F8240[0];
    D_007F8240[1] = arg1;
    D_007F8240[0] = arg0;
    D_007F8280[0] = (s32)saved_reg_gp;
    if (r != 0) func_004DC440();
    func_004D9990();
    return old;
}

extern s32 D_0057BF7C[];
extern s32 *D_0057C030[];
extern s32 D_007F81E8[];
s32 func_004C7138(s32 *, s32 *, s32);
s32 func_004D9C90(void) {
    s32 r = 0;
    if (func_004C7138(&D_007F81E8[0], &D_0057BF7C[0], 4) != 0 &&
        func_004C7138(&D_007F81E8[0], D_0057C030[0], 4) != 0) {
        r = func_004C7138(&D_0057BF7C[0], D_0057C030[0], 4) != 0;
    }
    return r;
}

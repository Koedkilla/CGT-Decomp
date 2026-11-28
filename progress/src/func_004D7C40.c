typedef struct {
    void *func;
    void *arg;
    void *gp;
} Handler;

extern s32 D_007F51C0[];
extern s32 D_007F5014[];
extern s32 D_0057BF90[];
extern Handler *D_007F5024[];
extern Handler *D_007F502C[];

s32 func_004D5E10(s32);
s32 func_004D5010(s32, s32);

s32 func_004D7C40(s32 arg0)
{
    return D_007F51C0[arg0];
}

s32 func_004D7998(char **pp, s32 *count, s32 c)
{
    if (*count == 0) {
        return 1;
    }
    if (c < 0x100) {
        if (*count == 1) {
            c = 0;
        }
        *(*pp)++ = c;
        (*count)--;
        return 1;
    }
    **pp = 0;
    return 0;
}

void func_004D7EE8(void)
{
    func_004D5E10(5);
    func_004D5010(5, D_007F5014[0]);
    D_0057BF90[0] = 0;
}

void func_004D7F98(s32 idx)
{
    if (idx < 0) {
        Handler *t = D_007F5024[0];
        t[idx & 0x7FFFFFFF].func = 0;
    } else {
        D_007F502C[0][idx].func = 0;
    }
}

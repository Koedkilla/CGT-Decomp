extern s32 D_00551AB0[];
extern u16 D_006270A8[];
extern char D_00626AE0[];
extern char D_005ECAF0[]; /* "Now controling local player %d" */

void func_004C9058(char *buf, const char *fmt, ...);

void func_0013F0F0(void)
{
    if (++D_00551AB0[0] >= D_006270A8[0]) {
        D_00551AB0[0] = 0;
    }
    func_004C9058(D_00626AE0, D_005ECAF0, D_00551AB0[0] + 1);
}

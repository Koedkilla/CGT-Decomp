extern s32 D_00832510;
extern s32 D_00832514;
extern s32 D_00832518;
extern s32 D_0083251C;
extern s16 *D_00832520;
extern char D_00620B60[];
extern char D_00620BD0[];
s32 func_00514088(s32, s32, s32, s16 *, s32 *);
void func_003543E8(char *, s32, char *);
void gs_voice2_005138d0(s16 *out, s32 in) {
    s32 destSize = D_00832514;
    s32 i;
    func_00514088(D_00832510, in, D_0083251C, D_00832520, &destSize);
    if (destSize != D_00832514)
        func_003543E8(D_00620B60, 0x61, D_00620BD0);
    for (i = 0; i < D_00832518; i++)
        out[i] += D_00832520[i];
}

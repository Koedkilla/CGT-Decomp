/* c:/gamesource/Progdb2/Gamelib3/Gamespy/voice2/LogitechInterfaceExt.cpp */
extern char D_00620200[]; /* "pDestData != 0 && \"INVALID : pointer to source d..." */
extern char D_00620178[]; /* __FILE__ */
extern char D_006201C0[]; /* "puSize != 0 && \"INVALID : pointer to amount of source data\"" */
extern s32 D_008324CC;    /* per-assert static "ignore" flags */
extern s32 D_008324D0;
extern s32 D_0055FA40;

struct AssertInfo {
    char buf[0x450];
    void func_004BE210(char *expr, char *file, s32 line, s32 *flag);
    void func_004BE2A8(s32);
};

s32 func_004A92E0(s32, void *, u32 *);

s32 gs_voice2_00512fe0(void *pDestData, u32 *puSize) {
    s32 result;

    if (!(pDestData != 0)) {
        s32 i = 0;
        while (1) {
            AssertInfo info;
            info.func_004BE210(D_00620200, D_00620178, 0x35, &D_008324CC);
            i++;
            info.func_004BE2A8(2);
            if (i > 0) break;
        }
    }
    if (!(puSize != 0)) {
        s32 i = 0;
        while (1) {
            AssertInfo info;
            info.func_004BE210(D_006201C0, D_00620178, 0x36, &D_008324D0);
            i++;
            info.func_004BE2A8(2);
            if (i > 0) break;
        }
    }
    result = 0;
    if (pDestData != 0 && puSize != 0 && D_0055FA40 != 0) {
        u32 size = *puSize;
        result = func_004A92E0(D_0055FA40, pDestData, &size);
    }
    return result;
}

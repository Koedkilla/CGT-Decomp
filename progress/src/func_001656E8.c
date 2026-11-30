typedef struct { s32 tag; long value; } NgAttr;
extern s32 D_00330738[];
extern char D_F66D98[][4];
extern s32 D_F66D70[];
extern s32 D_F66D80[];
extern char D_0037C450[];
s32 func_001A7FD8(char *buf, s32 size, const char *fmt, ...);
void func_0016C7F8(s32 h, NgAttr *a, s32 n);

void func_001656E8(s32 i) {
    NgAttr a[4];
    s32 n;

    func_001A7FD8(D_F66D98[i], 4, D_0037C450, D_00330738[i]);
    n = 0;
    a[n].tag = 0x66;
    a[n].value = (long)D_F66D98[i];
    n++;
    func_0016C7F8(D_F66D70[i], a, n);
}

extern s32 D_00F66D90[];
extern s32 D_00F66D94[];
extern s32 D_00F66D68[];
extern s32 D_00F66D64[];

void func_00164AE8(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_F66D70[i] = 0;
        D_F66D80[i] = 0;
    }
    D_00F66D90[0] = 0;
    D_00F66D94[0] = 0;
    D_00F66D68[0] = 0;
    D_00F66D64[0] = 0;
}

extern s32 D_00F66D0C;
extern s32 D_00F66D28;
extern s32 D_00F66D2C;
extern s32 D_00F66D30;
extern s32 D_00F66D34;
extern s32 D_00F66D38;
extern s32 D_00F66D3C;
extern s32 D_00F66D40;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NgRect;

void func_00169690(s32 a0, s32 a1);
void func_0016CA58(s32 a0, s32 x, s32 y);
void func_0016CA90(s32 a0, s32 *x, s32 *y);
void func_0016CB38(s32 a0, s32 *w, s32 *h);

void func_00161E20(s32 a0, s32 a1, NgRect *a2) {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 range;
    s32 oldy;
    s32 size;

    if (D_00F66D3C != 0) {
        range = D_00F66D34 - D_00F66D30;
        func_0016CA90(a0, &x, &y);
        func_0016CB38(a0, &w, &h);
        oldy = y;
        y = (a2->unk8 >> 4) - D_00F66D40;
        if (y < D_00F66D30) {
            y = D_00F66D30;
        }
        if (y + h > D_00F66D34) {
            y = D_00F66D34 - h;
        }
        if (y != oldy) {
            func_0016CA58(a0, x, y);
        }
        size = range * D_00F66D28 / D_00F66D2C;
        if (size < 40) {
            size = 40;
        }
        D_00F66D38 = (y - D_00F66D30) * (D_00F66D2C - D_00F66D28) / (range - size);
        if (D_00F66D38 < 0) {
            D_00F66D38 = 0;
        }
        if (D_00F66D2C - D_00F66D28 < D_00F66D38) {
            D_00F66D38 = D_00F66D2C - D_00F66D28;
        }
        func_00169690(D_00F66D0C, D_00F66D38);
    }
}

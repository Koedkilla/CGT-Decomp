extern s32 D_00F66D0C;
extern s32 D_00F66D28;
extern s32 D_00F66D2C;
extern s32 D_00F66D38;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NgRect;

s32 func_00162198(void);
void func_00169690(s32 a0, s32 a1);

void func_001620D8(s32 a0, s32 a1, NgRect *a2) {
    s32 t;
    if (func_00162198() != 0) {
        D_00F66D38 -= a2->unkC >> 4;
        if (D_00F66D38 < 0) {
            D_00F66D38 = 0;
        }
        t = D_00F66D2C - D_00F66D28;
        if (t < D_00F66D38) {
            D_00F66D38 = t;
        }
        func_00169690(D_00F66D0C, D_00F66D38);
    }
}

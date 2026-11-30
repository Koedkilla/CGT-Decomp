typedef struct {
    s32 tag;
    long value;
} NgAttr;

extern s32 D_00F66D10;
extern s32 D_00F66D20;
extern s32 D_00F66D28;
extern s32 D_00F66D2C;
extern s32 D_00F66D30;
extern s32 D_00F66D34;
extern s32 D_00F66D38;

s32 func_00162198(void);
s32 func_0012AB38(s32 a0);
void func_0012AA50(s32 a0, s32 a1, s32 a2);
void func_0016CE58(s32 a0);
void func_0016C7F8(s32 a0, NgAttr *a1, s32 a2);

void func_00161FA0(void) {
    NgAttr attr[3];
    s32 range;
    s32 size;
    s32 pos;
    s32 n;

    range = D_00F66D34 - D_00F66D30;
    if (func_00162198() != 0) {
        size = range * D_00F66D28 / D_00F66D2C;
        if (size < 40) {
            size = 40;
        }
        pos = D_00F66D30 + (range - size) * D_00F66D38 / (D_00F66D2C - D_00F66D28);
        if (func_0012AB38(D_00F66D10) == 0) {
            if (D_00F66D10 != 0) {
                func_0016CE58(D_00F66D10);
            }
        }
        if (D_00F66D10 != 0) {
            func_0012AA50(D_00F66D10, 1, 0x40);
        }
    } else {
        size = range;
        pos = D_00F66D30;
        if (D_00F66D10 != 0) {
            func_0012AA50(D_00F66D10, 0, 0);
        }
    }
    n = 0;
    attr[n].tag = 10;
    attr[n].value = pos;
    n++;
    attr[n].tag = 15;
    attr[n].value = size;
    n++;
    func_0016C7F8(D_00F66D20, attr, n);
}

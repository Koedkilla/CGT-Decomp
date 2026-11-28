typedef struct NgPair {
    long a;
    long b;
} NgPair;

typedef struct Widget {
    s32 x0[7];
    s32 x1C;
    char pad20[0x60];
    s32 x80;
    s32 x84;
    s32 x88;
    char pad8C[0x1C];
    void (*xA8)(u8 *);
    void (*xAC)(s32, struct Widget *);
    void (*xB0)(u8 *, struct Widget *);
    char padB4[0xC];
} Widget;

extern s32 D_00F60CD0[];
extern s32 D_00F60CF0[];
extern s32 D_00F60D10;

void func_0019C8DC(void *, s32, s32);
void func_0016CC50(s32, s32 *, s32 *);
void func_0016CB38(s32, s32 *, s32 *);
void func_001259B8(Widget *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00125AA8(Widget *);
void func_0012B890(s32, NgPair *);
void func_001259A8(u8 *);
void func_001259B0(u8 *);
void func_00156B60(u8 *, Widget *);

void func_00156BC0(s32 idx)
{
    NgPair pair;
    Widget w1;
    Widget w2;
    s32 x, y, w, h;

    func_0019C8DC(&pair, 0, 0x10);
    func_0016CC50(D_00F60CF0[idx], &x, &y);
    func_0016CB38(D_00F60CF0[idx], &w, &h);
    func_001259B8(&w1, D_00F60D10, 0xB, 0, 1, 0, x, y, x + w, y + h);
    w1.xA8 = func_001259A8;
    func_00125AA8(&w1);
    func_001259B8(&w2, D_00F60D10, 0xB, 2, 0x14, 0, 0, 0x55, 0, 0x6F);
    w2.xA8 = func_001259B0;
    w2.xB0 = func_00156B60;
    w2.x80 = idx;
    func_00125AA8(&w2);
    func_0012B890(D_00F60CD0[idx], &pair);
}

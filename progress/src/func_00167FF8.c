/* identical to func_0014A0C8 (matched), with its names changed by decompdecomp */
typedef struct Widget {
    s32 x0[7];
    s32 x1C;                                  /* 0x1C */
    char pad20[0x80 - 0x20];
    s32 x80;                                  /* 0x80 */
    s32 x84;
    s32 x88;
    char pad8C[0xAC - 0x8C];
    void (*xAC)(s32, struct Widget *);        /* 0xAC */
    void (*xB0)(s32, struct Widget *);        /* 0xB0 */
    char padB4[0xC0 - 0xB4];
} Widget;

extern s32 D_00F5D978[];
extern char D_0037B660[];

void func_001259B8(Widget *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_00125AA8(Widget *);
void func_0012B890(s32, char *);
void func_0016CA58(s32, s32, s32);
void func_00167F70(s32, Widget *);
void func_00167FC0(s32, Widget *);

void func_00149ED0(s32 arg0, Widget *w)
{
    func_0016CA58(D_00F5D978[w->x80], 0x10, 6);
}

void func_00167FF8(s32 a, s32 n)
{
    Widget w;

    func_001259B8(&w, a, 0xB, 2, 6, 0, 0x10, 6, 0x150, 0x22);
    if (n <= 0) {
        w.x80 = n + 1;
        w.xAC = func_00167F70;
    } else {
        w.xB0 = func_00167FC0;
    }
    func_00125AA8(&w);
}

void func_0014A150(s32 arg0, long arg1)
{
    func_0012B890(D_00F5D978[(s32)arg1], D_0037B660);
}

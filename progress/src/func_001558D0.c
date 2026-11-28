/* Net GUI overlay (segment ovl_netgui_a): menu pages.
 * Built by EE-GCC 2.9-991111 -O2 -G0. */
typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;

typedef struct {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgPageDesc;

extern NgPair D_003250A0[];
extern NgPair D_0037C0B0;
extern s32 D_0032F2C4;            /* the selected entry */
extern NgLabel *D_00F60CA8[];     /* one label per entry */
extern s32 D_00330700;
extern s32 D_0033072C;
extern s32 D_00F60C70;

void func_0012B890(NgLabel *, NgPair);
void func_0012BBF8(void);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_001557E8(void);
void func_00156248(void);
void func_0015B8A8(void);
s32 func_0015FF00(void);
s32 func_001558D0(void);

void func_00155850(void)
{
    NgPageDesc desc;

    func_001388F8(&desc, 0, NULL, (void (*)(void))func_001558D0, NULL);
    D_00F60C70 = func_00138918(&desc);
    func_001557E8();
    func_0012BBF8();
}

s32 func_001558D0(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    switch (D_00330700) {
    case 0:
    case 1:
    case 2:
        break;
    case 3:
        func_0012BBF8();
        break;
    }
    D_0033072C = -1;
    return 0;
}

void func_00155F90(s32 arg0, long arg1)
{
    s32 idx = arg1;

    func_0012B890(D_00F60CA8[D_0032F2C4], D_0037C0B0);
    func_0012B890(D_00F60CA8[idx], D_003250A0[4]);
    D_0032F2C4 = idx;
    func_0015B8A8();
    func_00156248();
}

void ovl_netgui_a_func_00156010(s32 arg0, long arg1)
{
    s32 idx = arg1;

    if (idx != D_0032F2C4)
        func_0012B890(D_00F60CA8[idx], D_0037C0B0);
}

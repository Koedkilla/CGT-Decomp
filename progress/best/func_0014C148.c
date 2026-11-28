/* identical to func_00148B20 (matched), with its names changed by decompdecomp */
/* Net GUI overlay (segment ovl_netgui_a): one of the menu pages.
 * Built by EE-GCC 2.9-991111 -O2 -G0. */
typedef struct NgWidget NgWidget;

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

extern NgWidget *D_00327230;
extern NgWidget *D_00327238;
extern s32 D_0032EBFC;
extern s32 D_0032EC00;
extern s32 D_0032EC04;
extern s32 D_0032EC0C;
extern s32 D_00F5BA98;
extern s32 D_00F5C614;
extern char D_0037B630[];

s32 func_0013EC80(void);
void func_0012AA50(NgWidget *, s32, s32);
void func_0012BBF8(void);
void func_001330B8(void);
NgWidget *func_001344F8(s32);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00138AF8(s32);
void func_0013E370(s32, s32);
void func_00148F90(void);
void func_00158880(NgWidget *);
void func_0015B310(char *, s32);

void func_0014C148(void)
{
    if (D_00327230 != NULL) {
        func_0012AA50(D_00327230, func_0013EC80() == 0, 0x40);
    }
    if (D_00327238 != NULL) {
        func_0012AA50(D_00327238, D_0032EBFC != -1, 0x40);
    }
}

void func_00148B90(void)
{
    NgPageDesc desc;
    NgWidget *w;

    D_0032EC0C = 0;
    func_001388F8(&desc, 0, NULL, func_00148F90, NULL);
    D_00F5BA98 = func_00138918(&desc);
    D_00F5C614 = 0;
    D_0032EC04 = 0;
    D_0032EC00 = -1;
    w = func_001344F8(D_0032EBFC);
    if (w != NULL) {
        func_00158880(w);
    }
    func_0014C148();
    func_0012BBF8();
}

void func_00148C20(void)
{
    func_00138AF8(D_00F5BA98);
    func_001330B8();
}

void func_00148C58(s32 arg0)
{
    func_0015B310(D_0037B630, arg0);
    D_0032EC0C = 1;
    func_0013E370(5, 6);
}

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

extern NgWidget *D_00F60C10[];
extern NgWidget *D_00325084;
extern s32 D_0032F234;
extern s32 D_00F60C1C;

void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00154B70(void);
void func_00158880(NgWidget *);
void func_00154A20(void);
void func_0012BBF8(void);

void func_00154A78(void)
{
    NgPageDesc desc;

    func_001388F8(&desc, 0, NULL, func_00154B70, NULL);
    D_00F60C1C = func_00138918(&desc);
    D_00325084 = D_00F60C10[D_0032F234];
    func_00158880(D_00325084);
    func_00154A20();
    func_0012BBF8();
}

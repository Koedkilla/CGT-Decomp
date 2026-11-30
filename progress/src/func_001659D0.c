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

extern s32 D_0033074C[];
extern s32 D_00330750[];
extern s32 D_00330758[];
extern s32 D_0033075C[];
extern s32 D_00330760[];
extern char D_0037C488[];

void func_0015EF28(s32);
void func_0015C800(s32);
void func_0015CE50(s32);
void func_0015E4B0(s32);
void ovl_netgui_a_func_0015DA98(s32);
void func_0015DEF0(s32);
void func_0015CCD0(s32);
void func_0015B368(char *, s32);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00166B90(void);
void func_00166BC0(void);
void func_00166C90(void);
void func_00166328(s32 sel);

void func_001659D0(s32 arg0) {
    NgPageDesc desc;
    D_0033074C[0] = arg0;
    D_00330750[0] = 0;
    D_00330758[0] = 0;
    D_0033075C[0] = -1;
    D_00330760[0] = 0;
    func_0015EF28(3);
    func_0015C800(3);
    func_0015CE50(3);
    func_0015E4B0(3);
    ovl_netgui_a_func_0015DA98(3);
    func_0015DEF0(3);
    func_0015CCD0(3);
    func_0015B368(D_0037C488, 3);
    func_001388F8(&desc, 1, func_00166B90, func_00166BC0, func_00166C90);
    desc.unk8 = (void (*)(void))func_00166328;
    func_00138918(&desc);
}

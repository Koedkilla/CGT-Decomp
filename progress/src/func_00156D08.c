extern s32 D_00F60CD0[];
extern char D_0037C0E0[];
void func_0012B890(s32, char *);
void func_00156D08(s32 arg0, long arg1) {
    func_0012B890(D_00F60CD0[(s32)arg1], D_0037C0E0);
}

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
void func_001410A8(void);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00140F08(void);
void func_0012BBF8(void);
extern char func_0032DE18[];
void func_00141000(void) {
    NgPageDesc desc;
    func_001388F8(&desc, 0, 0, func_001410A8, 0);
    *(s32 *)0xF59788 = func_00138918(&desc);
    func_00140F08();
    *(s32 *)(func_0032DE18 + 0x634) = 0;
    func_0012BBF8();
}

void func_001728A0(void);
void func_00193AB0(void);
s32 func_001A5600(s32);
extern s32 D_00F57664;
s32 func_0013CD38(void) {
    func_001728A0();
    func_00193AB0();
    return func_001A5600(D_00F57664);
}

void ovl_netgui_a_func_001A5620(s32);
void func_00194B60(void);
void ovl_netgui_a_func_00193A80(void);
void func_00172AF8(void);
void func_00172830(void);
void func_00193B38(void);
s32 func_00193BA8(void);
s32 func_0013CCE8(void) {
    ovl_netgui_a_func_001A5620(*(s32 *)0xF57660);
    func_00194B60();
    ovl_netgui_a_func_00193A80();
    func_00172AF8();
    func_00172830();
    func_00193B38();
    return func_00193BA8();
}

/* Net GUI overlay (segment ovl_netgui_a): menu pages. EE-GCC 2.9-991111 cc1 -O2 -G0. */
typedef struct NgThreadParam {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgThreadParam;                      /* 0x20 bytes */

extern s32 D_00F60450;
extern char D_0032EDB0[];

void func_001388F8(NgThreadParam *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgThreadParam *);
void func_001372E8(s32);
void func_001372F0(char *, s32);
void func_00153138(void);
void func_0012BBF8(void);
void func_00153260(void);

void func_001531C0(void) {
    NgThreadParam param;

    func_001388F8(&param, 0, 0, func_00153260, 0);
    D_00F60450 = func_00138918(&param);
    func_001372E8(4);
    func_001372F0(D_0032EDB0, 0x67);
    func_00153138();
    func_0012BBF8();
}

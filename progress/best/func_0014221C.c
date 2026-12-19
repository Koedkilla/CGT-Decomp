
typedef struct { s32 unk0; s32 unk4; void (*unk8)(void); s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; } NgPageDesc;
extern char func_00142310[];
extern s32 D_00F59804;
extern s32 D_0032E484;
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00142168(void);
void func_0012BBF8(void);
void func_0014221C(void) {
    NgPageDesc desc;
    func_001388F8(&desc, 0, NULL, (void (*)(void))func_00142310, NULL);
    D_00F59804 = func_00138918(&desc);
    D_0032E484 = 0;
    func_00142168();
    func_0012BBF8();
}

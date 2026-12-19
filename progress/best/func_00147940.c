
typedef struct {
    s32 unk0; s32 unk4; void (*unk8)(void); s32 unkC;
    s32 unk10; s32 unk14; s32 unk18; s32 unk1C;
} NgPageDesc;
extern char func_0032DE18[];
extern char func_0015EF38[];
extern char func_0015EF60[];
extern char func_0015F4E0[];
extern char func_00148978[];
extern s32 D_00F5C614;
void func_00148310(void);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
void func_00138A30(s32, NgPageDesc *);
void func_00147940(void) {
    NgPageDesc desc;
    D_00F5C614 = 1;
    func_00148310();
    if (*(s32 *)(func_0032DE18 + 0xDEC) == 0) {
        func_001388F8(&desc, 1, (void (*)(void))func_0015EF38,
                      (void (*)(void))func_0015EF60, (void (*)(void))func_0015F4E0);
        desc.unk8 = (void (*)(void))func_00148978;
        func_00138A30(0, &desc);
    }
}

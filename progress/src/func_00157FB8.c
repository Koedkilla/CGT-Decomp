/* identical to func_00156248 (matched), with its names changed by decompdecomp */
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

extern s32 D_00F60CBC;
extern void *D_00327230;
extern void *D_00327238;

void func_0012BBF8(void);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_0012AA50(void *, s32, s32);

void func_00157FB8(void)
{
    if (D_00327230 != NULL) {
        func_0012AA50(D_00327230, 0, 0);
    }
    if (D_00327238 != NULL) {
        func_0012AA50(D_00327238, 1, 0x40);
    }
}

s32 func_00156360(void);

void func_00156290(void)
{
    NgPageDesc desc;

    func_001388F8(&desc, 0, NULL, (void (*)(void))func_00156360, NULL);
    D_00F60CBC = func_00138918(&desc);
    func_00157FB8();
    func_0012BBF8();
}

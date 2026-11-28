typedef struct Rec190AF0 {
    long unk0;
    long unk8;
    long unk10;
    long unk18;
} Rec190AF0;

extern u8 func_00335C30[];
extern s32 D_003372C0;
extern s32 D_003372C4;
extern s32 D_003372C8;
extern s32 D_003372CC;
void *func_0016B170(s32, s32, s32, s32, s32);

void *func_0018E088(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(*(s32 *)(func_00335C30 + 0xCB0), a, b, c, d);
}

void func_00190AB8(s32 *a, s32 *b, s32 *c, s32 *d) {
    *a = D_003372C0;
    *b = D_003372C4;
    *c = D_003372C8;
    *d = D_003372CC;
}

void func_00190AF0(Rec190AF0 *p) {
    p->unk0 = 0;
    p->unk8 = 1000;
    p->unk10 = 8;
    p->unk18 = 0;
}

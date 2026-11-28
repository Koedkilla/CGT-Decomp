typedef struct {
    s32 *data;
    s32 unk4;
    s32 unk8;
    s32 count;
    s32 unk10;
} IdList;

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

extern IdList D_0032DF80[];
extern s32 D_0032E004[];
extern s32 D_00F57674[];
extern s32 D_00F57678[];
extern s32 D_00F5767C[];
extern s32 D_00F57680[];
extern s32 D_00F57684[];
extern s32 D_00F57688[];

void func_0013B0F8(IdList *list);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_0015CBA8(void);
void func_0015CBD0(void);
void func_0015CC80(void);

void func_0013ECA8(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_0013B0F8(&D_0032DF80[i]);
    }
}

void func_0013ECF0(void) {
    D_00F57674[0] = 0;
    D_00F57678[0] = 0;
    D_00F5767C[0] = 0;
    D_00F57680[0] = 0;
    D_00F57684[0] = 0;
    D_00F57688[0] = 0;
}

void func_0013F078(void (*callback)(void)) {
    NgPageDesc desc;

    func_001388F8(&desc, 1, func_0015CBA8, func_0015CBD0, func_0015CC80);
    desc.unk8 = callback;
    D_0032E004[0] = 2;
    func_00138918(&desc);
}

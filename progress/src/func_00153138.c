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

typedef struct {
    s32 type;
    s32 unk4;
    u8 *unk8;
} NgEvent;

extern NgWidget *D_00327230;
extern NgWidget *D_00327238;
extern u8 D_00F601F8[];
extern u8 D_00327128[];
void func_0012AA50(NgWidget *, s32, s32);
s32 func_0013EC80(void);
s32 func_0019CEC8(u8 *);
void func_0012AB70(s32, u8 *, s32);
void ovl_netgui_a_func_0019CDB0(u8 *, u8 *);

void func_00153138(void)
{
    s32 enable = 1;

    if (D_00327230 != NULL) {
        func_0012AA50(D_00327230, func_0013EC80() == 0, 0x40);
    }
    if (func_0019CEC8(D_00F601F8) == 0) {
        enable = 0;
    }
    if (D_00327238 != NULL) {
        func_0012AA50(D_00327238, enable, 0x40);
    }
}

void func_001532C0(s32 arg0, s32 arg1, NgEvent *arg2)
{
    switch (arg2->type) {
    case 0x13:
        if (*arg2->unk8 < ' ' || *arg2->unk8 > '~') {
            arg2->unk4 = 0;
        }
        break;
    case 0x12:
        func_0012AB70(arg0, D_00F601F8, 600);
        ovl_netgui_a_func_0019CDB0(D_00327128, D_00F601F8);
        func_00153138();
        break;
    }
}

extern s32 D_00F60BE8;
extern s32 D_0032F204;
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00138AF8(s32);
void func_00153DA8(void);
void func_00153720(void);
void func_00153350(void);

void func_00153E78(s32 arg0)
{
    D_00F60BE8 = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            NgPageDesc desc;
            func_001388F8(&desc, 1, func_00153DA8, func_00153720, NULL);
            D_0032F204 = func_00138918(&desc);
        } else if (arg0 < 14) {
            NgPageDesc desc2;
            if (D_0032F204 != 0) {
                func_00138AF8(D_0032F204);
            }
            func_001388F8(&desc2, 1, func_00153DA8, func_00153350, NULL);
            func_00138918(&desc2);
        }
    }
}

void func_00153F40(void)
{
    if (D_00327230 != NULL) {
        func_0012AA50(D_00327230, func_0013EC80() == 0, 0x40);
    }
    if (D_00327238 != NULL) {
        func_0012AA50(D_00327238, 1, 0x40);
    }
}

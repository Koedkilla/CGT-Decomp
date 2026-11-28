typedef struct {
    s32 *data;
    s32 unk4;
    s32 unk8;
    s32 count;
    s32 unk10;
} IdList;

typedef struct NgScreen NgScreen;
struct NgScreen {
    s32 unk0;
    s32 (*unk4)(NgScreen *);
    char pad8[0x18];
    void (*unk20)(NgScreen *);
};

extern IdList D_0032DF80[];
extern s32 D_0032DB74[];
extern NgScreen *D_0032DB80[];
extern s32 D_0032E000[];
extern s32 D_0032E004[];

void func_0013B0F8(IdList *list);
void func_0013F160(void);
void func_0013F078(void (*callback)(void));
void func_0013F0D8(void);

void func_0013EBD8_unused(void);

s32 func_0013EBD8(void) {
    if (D_0032DB74[0] != -1) {
        NgScreen *screen = D_0032DB80[D_0032DB74[0]];

        if (screen->unk4 != NULL) {
            return screen->unk4(screen);
        }
    }
    return 0;
}

void func_0013EC30(void) {
    NgScreen *screen = D_0032DB80[D_0032DB74[0]];

    screen->unk20(screen);
}

void func_0013ECA8(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_0013B0F8(&D_0032DF80[i]);
    }
}

void ovl_netgui_a_func_0013F0E8(void) {
    D_0032E000[0] = 0;
    func_0013F160();
    D_0032E004[0] = 2;
    func_0013F078(func_0013F0D8);
}

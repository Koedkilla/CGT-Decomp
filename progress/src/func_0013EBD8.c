typedef struct NgScreen NgScreen;
struct NgScreen {
    s32 unk0;
    s32 (*unk4)(void);
    char pad8[0x18];
    void (*unk20)(NgScreen *);
};

extern s32 D_0032DB74[];
extern NgScreen *D_0032DB80[];

s32 func_0013EBD8(void) {
    NgScreen *screen;

    if (D_0032DB74[0] == -1) {
        return 0;
    }
    screen = D_0032DB80[D_0032DB74[0]];
    if (screen->unk4 != NULL) {
        return screen->unk4();
    }
    return 0;
}

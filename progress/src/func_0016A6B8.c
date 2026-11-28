/* Net GUI overlay (segment ovl_netgui_a): a C widget toolkit with class records.
 * Built by EE-GCC 2.9-991111 -Os -G0 (2.96 assembler), not by the game's compiler. */
typedef struct WidgetClass WidgetClass;
typedef struct Widget Widget;

struct Widget {
    u8 pad0[0x4C];
    WidgetClass *klass;           /* 0x4C */
    u8 pad50[0x48];
    s32 unk98;                    /* 0x98 */
    u8 pad9C[0x4D0 - 0x9C];
    s32 unk4D0;                   /* 0x4D0 */
    u8 pad4D4[0x4EC - 0x4D4];
    s32 unk4EC;                   /* 0x4EC: which of the two buffers is current */
    u8 pad4F0[0x8E0 - 0x4F0];
    s32 unk8E0;                   /* 0x8E0: default colour */
    u8 pad8E4[0x910 - 0x8E4];
    s32 unk910[2];                /* 0x910: two buffers */
    u8 pad918[0x91C - 0x918];
    s32 unk91C;                   /* 0x91C: particle records */
    s32 unk920;                   /* 0x920 */
    s32 unk924;                   /* 0x924: countdown */
    s32 unk928;                   /* 0x928: particle count */
    u8 pad92C[0x930 - 0x92C];
    s32 unk930;                   /* 0x930: colour */
    u8 pad934[0x93C - 0x934];
    s32 unk93C;                   /* 0x93C */
    s32 unk940;                   /* 0x940: particle capacity */
};

s32 func_0013C380(s32 size);
void func_0016A478(Widget *w);
void func_0016ACA0(Widget *w);
void func_001714C0(void *p, s32 n);   /* zeroes n words */
void func_0016AA88(Widget *w);
void func_0016A9B0(Widget *w);
void func_00193AE0(s32 a0);
extern void (*D_00332D90)(void);
extern void (*D_00332D98)(void);

/* x and y are unused but kept in memory (volatile): their stores are in the ROM */
void func_0016A550(Widget *w, s32 a1, volatile s32 x, volatile s32 y) {
    func_001714C0(&w->unk93C, 1);
}

void func_0016A578(Widget *w) {
    s32 n;
    s32 p;

    w->unk928 = 0;
    n = w->unk940 * 32 + 0x80;
    p = func_0013C380(n * 2);
    w->unk910[1] = p + n;
    w->unk910[0] = p;
    w->unk91C = func_0013C380(w->unk940 * 16);
    w->unk920 = 1;
    w->unk930 = w->unk8E0;
    w->unk924 = 2;
    func_0016ACA0(w);
    func_0016A478(w);
    w->unk4D0 = 0;
}

void func_0016A638(Widget *w) {
    D_00332D90();
    if (w->unk924 != 0) {
        w->unk924--;
        func_0016AA88(w);
    }
    if (w->unk920 != 0 && w->unk924 == 0) {
        w->unk920 = 0;
        w->unk98 = 2;
        w->unk928 = 0;
    }
    func_00193AE0(w->unk910[w->unk4EC ^ 1]);
}

void func_0016A6B8(Widget *w) {
    D_00332D98();
    func_0016A9B0(w);
}

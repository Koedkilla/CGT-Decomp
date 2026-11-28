/* Net GUI overlay (segment ovl_netgui_a): one of the menu pages. Built by EE-GCC 2.9-991111 -O2 -G0. */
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

/* globals the ROM has no symbol for: incomplete arrays give the raw lui/lo addresses */
extern s32 D_00F57AA4[];
extern s32 D_00F57AA8[];
extern s32 D_00F57AAC[];
extern s32 D_00F57AB0[];
extern s32 D_00F57AD8[];
extern s32 D_0032E004[];
extern s32 D_0032E008[];
extern char D_F57690[];
extern char func_0037A5B0[];

void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00138AF8(s32);
void func_0012BBF8(void);
void func_0013F4D8(void);
void func_0013F620(void);
void func_0013F800(void);
char *func_0015FE80(void);
void func_0019D390(char *, char *, s32);
u32 func_0019CEC8(char *);
void func_0019C994(char *, char *);

void func_0013F688(void)
{
    NgPageDesc desc;

    func_001388F8(&desc, 0, NULL, func_0013F800, NULL);
    D_00F57AA4[0] = func_00138918(&desc);
}

void func_0013F6C8(void)
{
    D_00F57AA8[0] = 0;
    D_00F57AA4[0] = 0;
    func_0013F620();
    D_0032E004[0] = 0;
    D_00F57AAC[0] = 0;
    D_00F57AB0[0] = 0;
    D_0032E008[0] = 0;
    func_0013F4D8();
    func_0012BBF8();
}

void func_0013F718(void)
{
    func_00138AF8(D_00F57AA4[0]);
    func_00138AF8(D_00F57AD8[0]);
}

char *func_0013F780(void)
{
    char *s = func_0015FE80();
    char *buf = D_F57690;

    func_0019D390(buf, s, 50);
    if (func_0019CEC8(s) >= 50) {
        if (buf[50] != '.') {
            func_0019C994(buf + 50, func_0037A5B0 + 8);
        }
    }
    return buf;
}

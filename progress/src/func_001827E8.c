typedef struct {
    s32 unk0, unk4;
    void (*unk8)(void);
    s32 unkC, unk10, unk14, unk18, unk1C;
} NgPageDesc;
extern char func_0032DE18[];
extern s32 func_003345A0[];
void *func_0016B170(s32, s32, s32, s32, s32);

void *func_001827E8(s32 a, s32 b, s32 c, s32 d)
{
    return func_0016B170(func_003345A0[0xC90 / 4], a, b, c, d);
}

void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00138AF8(s32);
void func_0014D560(void);
void func_0014C580(void);
void func_0014C2B0(void);

void func_0014D5F0(s32 arg0)
{
    *(s32 *)0xF5FCE4 = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            NgPageDesc desc;
            func_001388F8(&desc, 1, func_0014D560, func_0014C580, NULL);
            *(s32 *)(func_0032DE18 + 0xEE0) = func_00138918(&desc);
        } else if (arg0 < 14) {
            NgPageDesc desc;
            if (*(s32 *)(func_0032DE18 + 0xEE0) != 0)
                func_00138AF8(*(s32 *)(func_0032DE18 + 0xEE0));
            func_001388F8(&desc, 1, func_0014D560, func_0014C2B0, NULL);
            func_00138918(&desc);
        }
    }
}

s32 func_0013C418(s32);
s32 func_00130920(s32, s32, s32, s32);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);
void func_0014D560(void)
{
    s32 mode = *(s32 *)0xF5FCE4;
    if (mode >= 0 && mode < 7) {
        s32 item = func_00130920(func_0013C418(0x12D), 0, 0, 0);
        *(s32 *)(func_0032DE18 + 0xED4) = -1;
        *(s32 *)0xF5FCC0 = item;
        *(s32 *)0xF5FCD8 = 0;
    }
    func_0013ED28(0, 0);
    func_0013D828(*(s32 *)0xF5FCC0, *(s32 *)0xF5FCE4, 0x14);
}

void func_0013E370(s32, s32);
void func_0014C220(void)
{
    if (*(s32 *)(func_0032DE18 + 0xEA4) != 0)
        func_0013E370(1, 11);
    else
        func_0013E370(1, 12);
}

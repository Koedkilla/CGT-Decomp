typedef struct {
    s32 unk0, unk4;
    void (*unk8)(void);
    s32 unkC, unk10, unk14, unk18, unk1C;
} NgPageDesc;
extern char func_0032DE18[];
extern s32 D_00F5FCE4;
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00138AF8(s32);
void func_0014D560(void);
void func_0014C580(void);
void func_0014C2B0(void);
void func_0014D5F0(s32 arg0)
{
    D_00F5FCE4 = arg0;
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

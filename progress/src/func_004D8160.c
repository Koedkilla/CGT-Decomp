/* identical to func_001A8730 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
} S_func_00144994_arg0;

extern char func_0037B300[];
s32 func_0016CE58(s32);

void func_00144994(S_func_00144994_arg0 *arg0) {
    volatile s32 *base = (volatile s32 *)0xF60000;
    s32 value;
    switch (arg0->unk10) {
    case 1:
        value = base[-0x1762];
        if (value != 0) func_0016CE58(value);
        return;
    case 2:
        value = base[-0x1761];
        if (value != 0) func_0016CE58(value);
        return;
    case 3:
        value = base[-0x175E];
        if (value != 0) func_0016CE58(value);
        return;
    case 4:
        value = base[-0x175D];
        if (value != 0) func_0016CE58(value);
        return;
    case 5:
        value = base[-0x175C];
        if (value != 0) func_0016CE58(value);
        return;
    case 6:
        value = base[-0x175B];
        if (value != 0) func_0016CE58(value);
        return 1;
    default:
        return 0;
    }
}

extern s32 D_F5A230[];
extern char func_0032DE18[];
void func_0012AB78(s32, s32);
void func_00144F58(s32 unused, long index) {
    s32 i = (s32)index;
    if ((u32)i < 2U) {
        func_0012AB78(D_F5A230[i], *(s32 *)(func_0032DE18 + 0xB98 + i * 4));
    }
}

s32 func_004D7FE8();
s32 func_004D8160(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    return func_004D7FE8(a0, 1, a1, a2, a3, a4, a5);
}

typedef struct NgWidget NgWidget;
extern NgWidget *D_00327230;
extern NgWidget *D_00327238;
extern u8 D_F59FB0[];
void func_0012AA50(NgWidget *, s32, s32);
s32 func_0013EC80(void);
s32 func_0019CEC8(u8 *);
void func_00144118(void) {
    s32 enable = 1;
    if (D_00327230 != NULL) {
        func_0012AA50(D_00327230, func_0013EC80() == 0, 0x40);
    }
    if (func_0019CEC8(D_F59FB0) == 0) {
        enable = 0;
    }
    if (D_00327238 != NULL) {
        func_0012AA50(D_00327238, enable, 0x40);
    }
}

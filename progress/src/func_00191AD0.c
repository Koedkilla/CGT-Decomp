typedef struct {
    s32 state;      /* 0x00 */
    s32 prevState;  /* 0x04 */
    s32 unk8;       /* 0x08 */
    u8 padC[0x224 - 0xC];
    s32 unk224;     /* 0x224 */
} StateRec;

typedef struct {
    u8 pad0[0x490];
    s32 unk490;
} Obj490;

typedef struct {
    s32 unk0;
    s16 unk4;
    u8 pad6[0x204 - 6];
    s32 unk204;
    void *unk208;
    s16 unk20C;
    s32 unk210;
} Dlg62B708;

extern StateRec D_0062B940;
extern Dlg62B708 D_0062B708;
extern s32 D_00556990[];
extern s32 D_00555F30[];
extern s32 D_006335A0[];

void func_0018E100(void);
void func_00289D28(s32, void *, void *, s32);
s32 func_003BC678(s32, s32, s32);
void func_0018E7C8(StateRec *, s32);
void func_00248E48(s32 a, s32 b, s32 c);
void func_003BC650(s32 a, s32 b, s32 c);

void func_00191C40(void) {
    s32 old;

    switch (D_0062B940.unk8) {
    case 1:
        old = D_0062B940.state;
        D_0062B940.state = 8;
        D_0062B940.prevState = old;
        break;
    case 2:
        old = D_0062B940.state;
        D_0062B940.state = 0x10;
        D_0062B940.prevState = old;
        break;
    }
}

void func_00191B68(StateRec *self) {
    s32 old;

    D_0062B708.unk0 = 0xECB389FF;
    D_0062B708.unk20C = 0xF;
    D_0062B708.unk210 = 6;
    D_0062B708.unk208 = func_0018E100;
    D_0062B708.unk204 = 0;
    D_0062B708.unk4 = 0;
    func_00289D28(D_00556990[0], &D_0062B708, func_0018E100, 6);
    func_003BC678(D_006335A0[0], 0xE4FA2308, 4);
    old = self->state;
    self->state = 0x17;
    self->prevState = old;
}

void func_00191DA0(Obj490 *self) {
    s32 old;

    if (self->unk490 < 40) {
        self->unk490++;
        return;
    }
    if (D_0062B940.unk224 == 0) {
        old = D_0062B940.state;
        D_0062B940.state = 0x1E;
        D_0062B940.prevState = old;
    } else {
        func_0018E7C8(&D_0062B940, 0);
    }
}

void func_00191AD0(StateRec *self) {
    s32 old;

    if (self->prevState == 0x29) {
        func_00248E48(D_00555F30[0], 0x80007003, 0);
    } else {
        func_00248E48(D_00555F30[0], 0x80007002, 0);
    }
    func_003BC650(D_006335A0[0], D_00555F30[0], 4);
    old = self->state;
    self->state = 0x15;
    self->prevState = old;
}

typedef struct {
    s32 state;      /* 0x00 */
    s32 prevState;  /* 0x04 */
    s32 unk8;       /* 0x08 */
} StateRec;

typedef struct {
    s32 unk0;
    s16 unk4;
    u8 pad6[0x204 - 6];
    s32 unk204;
    void *unk208;
    s16 unk20C;
    s32 unk210;
} Dlg62B708;

extern Dlg62B708 D_0062B708;
extern s32 D_00556990[];
extern s32 D_006335A0[];

void func_0018E100(void);
void func_00289D28(s32, Dlg62B708 *);
s32 func_003BC678(s32, s32, s32);

void func_00191B68(StateRec *self) {
    s32 old;

    D_0062B708.unk0 = 0xECB389FF;
    D_0062B708.unk20C = 0xF;
    D_0062B708.unk210 = 6;
    D_0062B708.unk208 = func_0018E100;
    D_0062B708.unk204 = 0;
    D_0062B708.unk4 = 0;
    func_00289D28(D_00556990[0], &D_0062B708);
    func_003BC678(D_006335A0[0], 0xE4FA2308, 4);
    old = self->state;
    self->state = 0x17;
    self->prevState = old;
}

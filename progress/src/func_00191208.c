typedef struct StateRec {
    s32 state;      /* 0x00 */
    s32 prevState;  /* 0x04 */
    s32 unk8;       /* 0x08 */
    u8 padC[0x228 - 0xC];
    long unk228;
    u8 pad230[0x240 - 0x230];
    u8 unk240[0x480 - 0x240];
    u8 unk480;
    u8 unk481_0 : 1;
    s32 unk484;
    s32 unk488;
    s32 unk48C;
    s32 unk490;
} StateRec;

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
} Obj6335A0;

extern s32 D_005565B0[];
extern Obj6335A0 *D_006335A0[];

static inline void StateRec_SetState(StateRec *self, s32 state) {
    self->prevState = self->state;
    self->state = state;
}

s32 func_00152C98(s32);
void ovl_netgui_a_func_00152698(void *, s32);

void func_00191398(StateRec *self, s32 arg) {
    if (func_00152C98(arg) != 0) {
        self->unk480 = arg;
        ovl_netgui_a_func_00152698(self->unk240, arg);
        StateRec_SetState(self, 0xC);
    } else {
        StateRec_SetState(self, 0xB);
    }
}

void func_0027ED08(s32, s32, void (*)(void), s32, s32);
void func_00190EE0(void);
s32 func_003BC678(Obj6335A0 *, u32, s32);

void func_001912E8(StateRec *self) {
    StateRec_SetState(self, 4);
    func_0027ED08(D_005565B0[0], 9, func_00190EE0, 0, 0);
    func_003BC678(D_006335A0[0], 0x6BE7C956, 4);
}

void func_00191620(StateRec *self);

void func_00191208(StateRec *self) {
    if (self->unk481_0) {
        func_00191620(self);
    } else {
        StateRec_SetState(self, 2);
    }
}

void func_001529C0(s32);
s32 func_003EAC40(void);
s32 func_003CF9F0(s32, u32);

void func_00191138(StateRec *self) {
    func_001529C0(0);
    self->unk484 = 0;
    self->unk488 = 0;
    self->unk8 = 2;
    self->unk48C = (func_003EAC40() == 1)
        ? func_003CF9F0(D_006335A0[0]->unk28, 0x37BDD2FF)
        : func_003CF9F0(D_006335A0[0]->unk28, 0xDC2FDC5C);
    StateRec_SetState(self, 0x1B);
}

typedef struct StateRec {
    s32 state;      /* 0x00 */
    s32 prevState;  /* 0x04 */
    s32 unk8;       /* 0x08 */
    u8 padC[0x20C - 0xC];
    s32 unk20C;
    s32 unk210;
    s32 unk214;
    s32 unk218;
    s32 unk21C;
    s32 unk220;
    s32 unk224;
    long unk228;
    u8 pad230[0x480 - 0x230];
    u8 unk480;
    int unk481_0 : 1;
    s32 unk484;
    s32 unk488;
    s32 unk48C;
    s32 unk490;
} StateRec;

typedef struct Obj6335A0 {
    u8 pad0[0x28];
    s32 unk28;
} Obj6335A0;

extern StateRec D_0062B940;
extern Obj6335A0 *D_006335A0[];

void func_001529C0(s32);
s32 func_003EAC40(void);
s32 func_003CF9F0(s32, u32);
void func_00150848(s32, s32, s32);
void func_001525D8(void);
s32 func_001529E0(s32);
void func_001911C0(StateRec *, s32);
s32 func_003BC350(Obj6335A0 *, s32);
void func_001914A8(StateRec *);

static inline void StateRec_SetState(StateRec *self, s32 state) {
    self->prevState = self->state;
    self->state = state;
}

static inline void StateRec_Restart(StateRec *self, s32 sub) {
    func_001529C0(0);
    StateRec_SetState(self, 0);
    self->unk224 = 4;
    self->unk8 = 0;
    self->unk218 = 0;
    self->unk21C = 0;
    self->unk20C = 0;
    self->unk210 = 0;
    self->unk214 = 0;
    self->unk48C = 0;
    self->unk490 = 0;
    func_00150848(4, 0, 0);
    func_001525D8();
    self->unk220 = 0;
    self->unk481_0 = 0;
    if (func_001529E0(0) == 0) {
        func_001911C0(self, 1);
    }
    self->unk48C = func_003BC350(D_006335A0[0], 4);
    self->unk210 = 0;
    self->unk8 = sub;
    self->unk214 = 0;
    func_001914A8(self);
}

void func_00190288(s32 mode) {
    if (mode == 1) {
        StateRec *self = &D_0062B940;

        func_001529C0(0);
        self->unk484 = 0;
        self->unk8 = 2;
        self->unk488 = 0;
        self->unk48C = (func_003EAC40() == 1)
            ? func_003CF9F0(D_006335A0[0]->unk28, 0x37BDD2FF)
            : func_003CF9F0(D_006335A0[0]->unk28, 0xDC2FDC5C);
        StateRec_SetState(self, 0x1B);
    } else {
        StateRec_Restart(&D_0062B940, 2);
    }
}

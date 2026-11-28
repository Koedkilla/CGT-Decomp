typedef struct StateRec {
    s32 state;      /* 0x00 */
    s32 prevState;  /* 0x04 */
    s32 unk8;       /* 0x08 */
    u8 padC[0x224 - 0xC];
    s32 unk224;
    long unk228;
    u8 pad230[0x480 - 0x230];
    u8 unk480;
    u8 unk481_0 : 1;
} StateRec;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Result4A6048;

extern StateRec D_0062B940;
extern s32 D_005565B0[];
extern s32 D_006335A0[];

s32 func_001529D0(void);
void func_004A6048(Result4A6048 *, s32);
void func_0027ED08(s32, s32, void (*)(void), s32, s32);
void func_00190EE0(void);
s32 func_003BC678(s32, u32, s32);

static inline void StateRec_SetState(StateRec *self, s32 state) {
    self->prevState = self->state;
    self->state = state;
}

void func_00190150(s32 mode) {
    if (mode == 1) {
        StateRec *self = &D_0062B940;
        Result4A6048 r;
        func_004A6048(&r, func_001529D0());
        if (r.unk8 == 1) {
            StateRec_SetState(self, 4);
            func_0027ED08(D_005565B0[0], 9, func_00190EE0, 0, 0);
            func_003BC678(D_006335A0[0], 0x6BE7C956, 4);
        } else {
            StateRec_SetState(self, 0x21);
        }
    } else {
        StateRec *self = &D_0062B940;
        u8 flag;
        if (self->unk224 == 1 && (flag = self->unk481_0, flag == 1)) {
            switch (self->unk8) {
            case 1:
                StateRec_SetState(self, 8);
                break;
            case 2:
                StateRec_SetState(self, 0x10);
                break;
            }
        } else {
            StateRec_SetState(&D_0062B940, 2);
        }
    }
}

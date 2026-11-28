typedef struct {
    s32 state;
    s32 prevState;
    s32 unk8;
} StateRec;

extern s32 D_00555F30[];
extern s32 D_006335A0[];

s32 func_001529D0(void);
s32 func_001529E0(s32 x);
void func_00152588(void);
void func_001915B8(StateRec *self);
void func_00248E48(s32 a, s32 b, s32 c);
void func_003BC650(s32 a, s32 b, s32 c);

s32 func_00191570(StateRec *self)
{
    if (func_001529E0(func_001529D0()) != 0) {
        return 0;
    }
    func_00152588();
    func_001915B8(self);
    return 1;
}

void func_00191680(StateRec *self)
{
    s32 old;

    if (((s32 *)self)[0x224 / 4] == 4) {
        func_00248E48(D_00555F30[0], 0x8000700F, 0);
    } else {
        func_00248E48(D_00555F30[0], 0x80007004, 0);
    }
    func_003BC650(D_006335A0[0], D_00555F30[0], 4);
    old = self->state;
    self->state = 6;
    self->prevState = old;
}

void func_00191418(StateRec *self)
{
    s32 old;

    switch (self->unk8) {
    case 1:
        old = self->state;
        self->state = 8;
        self->prevState = old;
        break;
    case 2:
        old = self->state;
        self->state = 0x10;
        self->prevState = old;
        break;
    }
}

void func_00191400(StateRec *self)
{
    s32 old = self->state;
    self->state = 0xF;
    self->prevState = old;
}

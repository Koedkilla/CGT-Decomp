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

static inline void StateRec_SetState(StateRec *self, s32 state) {
    self->prevState = self->state;
    self->state = state;
}

s32 func_00152C98(s32);
void ovl_netgui_a_func_00152698(void *, s32);

void func_00191398(StateRec *self, s32 arg) {
    if (func_00152C98(arg) == 0) {
        StateRec_SetState(self, 0xB);
    } else {
        self->unk480 = arg;
        ovl_netgui_a_func_00152698(self->unk240, arg);
        StateRec_SetState(self, 0xC);
    }
}

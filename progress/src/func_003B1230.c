typedef struct {
    u8 pad0[0x78];
    s32 unk78;                 /* 0x78 */
    s32 state;                 /* 0x7C */
} ToggleNode;

extern s32 D_0065E7D0[];

void func_003B1230(s32 a, s32 b) {
    if (b == 0xFFFF && a != 0) {
        D_0065E7D0[0] = 0;
    }
}

void func_003B16A0(ToggleNode *o, s32 on) {
    if (on) {
        if ((o->state ^ 1) & 1) {
            o->unk78 = 0;
            o->state = 3;
        }
    } else {
        if (o->state & 1) {
            o->unk78 = 0;
            o->state = 2;
        }
    }
}

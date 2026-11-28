typedef struct {
    s32 state;      /* 0x00 */
    s32 prevState;  /* 0x04 */
    s32 unk8;       /* 0x08 */
    u8 padC[0x218 - 0xC];
    s32 unk218;
    s32 unk21C;
    s32 unk220;
    s32 unk224;     /* 0x224 */
    u8 pad228[0x48C - 0x228];
    s32 unk48C;
} StateRec;

extern s32 D_00554DC0[];
extern s32 D_00555F30[];
extern s32 D_00627080[];
extern u8 D_00627098[];
extern s32 D_006335A0[];

s32 func_00126C70(void);
void func_00126BF8(s32);
s32 func_0014EE88(void *, s32);
s32 func_00171B18(void);
s32 func_00181698(void);
void func_00248E48(s32 a, s32 b, s32 c);
s32 func_003BC350(s32, s32);
void func_003BC650(s32 a, s32 b, s32 c);
s32 func_003BC678(s32, s32, s32);
s32 func_003CF9F0(s32, s32);

#define SET_STATE(s, st) { (s)->prevState = (s)->state; (s)->state = (st); }

static inline s32 IsHost(StateRec *s) { return s->unk8 == 1; }

void func_00190920(StateRec *self) {
    s32 r;

    if (self->unk224 == 5) {
        if (self->unk8 == 2 && self->unk21C == 1) {
            if (func_00126C70() == 0) {
                SET_STATE(self, 0);
                func_00248E48(D_00555F30[0], 0x80007008, 0);
                func_003BC678(D_006335A0[0], 0xA77CB5FD, 4);
                return;
            }
        } else {
            if (self->unk8 == 1) {
                if (self->unk218 == 1) {
                    self->unk218 = 0;
                    SET_STATE(self, 0);
                    return;
                }
                if (self->unk21C == 1) {
                    SET_STATE(self, 0xB);
                    self->unk21C = 0;
                    func_003BC678(D_006335A0[0], 0x68FA3F74, 4);
                    return;
                }
                if (self->unk48C != 0) {
                    func_00126BF8(func_003CF9F0(((s32 *)D_006335A0[0])[0x28 / 4], 0xA1E8F5EF));
                    return;
                }
            }
            if (((s32 *)D_00554DC0[0])[0x70 / 4] != 0) {
                SET_STATE(self, 0);
                return;
            }
            self->unk48C = func_003CF9F0(((s32 *)D_006335A0[0])[0x28 / 4], 0xA1E8F5EF);
        }
    }
    if (self->unk220 == 0) {
        if (self->unk224 == 3) {
            SET_STATE(self, 0);
            func_003BC678(D_006335A0[0], 0x11919F1D, 4);
            return;
        }
        if (self->unk224 == 4) {
            s32 ok = 1;

            SET_STATE(self, 0);
            if (IsHost(self)) {
                r = func_00171B18();
                if (r == ok) {
                    if (func_00181698() == ok) {
                        func_003BC678(D_006335A0[0], 0x8E9E69B0, 4);
                    } else {
                        func_003BC678(D_006335A0[0], 0xF23EA323, 4);
                    }
                } else {
                    func_003BC678(D_006335A0[0], 0x66BAFAA4, 4);
                }
            } else {
                func_003BC678(D_006335A0[0], 0x37BDD2FF, 4);
            }
            return;
        }
    } else if (self->unk224 == 3) {
        D_00627080[0] = func_0014EE88(D_00627098, 0) + 0x4E0;
    }
    if (self->state == 0x20 && self->unk220 == 0) {
        func_00248E48(D_00555F30[0], 0x80007016, self->unk48C);
        SET_STATE(self, 0);
        func_003BC678(D_006335A0[0], 0xA77CB5FD, 4);
        return;
    }
    if (func_003BC350(D_006335A0[0], 4) != self->unk48C) {
        func_003BC650(D_006335A0[0], self->unk48C, 4);
    }
    SET_STATE(self, 0);
}

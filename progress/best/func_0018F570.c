typedef struct {
    s32 state;      /* 0x00 */
    s32 prevState;  /* 0x04 */
    s32 unk8;       /* 0x08 */
    u8 padC[0x218 - 0xC];
    s32 unk218;
    s32 unk21C;
    s32 unk220;
    s32 unk224;     /* 0x224 */
    long unk228;    /* some 64-bit member: the flag word at 0x480 is read with ld */
    u8 pad230[0x250 - 0x230];
    s32 unk250;
    u8 pad254[0x480 - 0x254];
    u8 unk480;
    int unk481_0 : 1;
} StateRec;

extern s32 D_005565B0[];
extern s32 D_006335A0[];

s32 func_001529D0(void);
s32 func_001529E0(s32 x);
s32 func_00152588(void);
void func_0018ED08(StateRec *self, s32 a);
void func_0018EEC0(StateRec *self);
s32 func_0027F0E8(s32);
s32 ovl_netgui_a_func_00152618(s32);
void func_0018E7C8(StateRec *, s32);
s32 func_003BC678(s32, s32, s32);
s32 func_00150848(s32, s32, s32);
s32 ovl_netgui_a_func_00152538(s32);

static inline void StateRec_SetState(StateRec *self, s32 state) {
    s32 old = self->state;

    self->state = state;
    self->prevState = old;
}

static inline s32 StateRec_IsMode123(s32 m) {
    if (m >= 1 && m <= 3) {
        return 1;
    }
    return 0;
}

void func_0018F570(StateRec *self) {
    if (func_001529E0(func_001529D0()) == 0) {
        func_00152588();
        if (self->unk224 == 4) {
            if (self->unk8 == 2) {
                self->unk21C = 0;
                func_0018ED08(self, 1);
            } else {
                self->unk218 = 0;
                func_0018EEC0(self);
            }
        } else {
            if (self->unk8 == 2) {
                self->unk21C = 0;
                func_0018ED08(self, 0);
            } else {
                self->unk218 = 0;
                func_0018EEC0(self);
            }
        }
    } else if (self->unk250 == 0) {
        if (func_0027F0E8(D_005565B0[0]) != 0) {
            if (self->unk8 == 1 && StateRec_IsMode123(self->unk224)) {
                if (self->unk481_0) {
                    self->unk480 = 0;
                    ovl_netgui_a_func_00152618(0);
                    StateRec_SetState(self, 0x16);
                } else {
                    self->unk480 = 0;
                    ovl_netgui_a_func_00152618(0);
                    func_0018E7C8(self, self->unk480);
                }
            } else {
                StateRec_SetState(self, 0xB);
                func_003BC678(D_006335A0[0], 0xDB2D8A68, 4);
            }
        }
    } else {
        if (self->unk224 != 5) {
            self->unk480 = 0;
            ovl_netgui_a_func_00152618(0);
            func_00150848(self->unk224, self->unk480, 1);
            ovl_netgui_a_func_00152538(5);
            StateRec_SetState(self, 0x1F);
        }
    }
}

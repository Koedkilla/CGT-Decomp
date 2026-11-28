typedef struct PlayerX {
    s32 unk0;
    u8 pad4[0x784 - 4];
    s32 unk784;
    u8 pad788[0x944 - 0x788];
    s32 unk944;
} PlayerX;

typedef struct TimeInfo14 {
    u8 pad0[0x14];
    s32 unk14;
} TimeInfo14;

typedef struct Obj3C {
    u8 pad0[0x3C];
    f32 unk3C;
} Obj3C;

extern TimeInfo14 *D_0055F988[];
extern u8 D_00627098[];

PlayerX *func_003192A0(s32, s32);
Obj3C *func_0014EE88(void *, s32);

s32 func_001A4120(s32 id) {
    PlayerX *p = func_003192A0(D_0055F9C0, id);
    s32 r;

    if (p == NULL) {
        return 0;
    }
    r = 0;
    if (p->unk784 == 3 || p->unk784 == 2) {
        r = 1;
    }
    return r;
}

void func_001A4260(s32 id) {
    PlayerX *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk0 == 1) {
        p->unk944 = D_0055F988[0]->unk14;
    }
}

s32 func_001A3F88(void) {
    return func_0014EE88(D_00627098, 0)->unk3C > 0.0f;
}

s32 func_001A3F40(void) {
    return func_0014EE88(D_00627098, 0)->unk3C < 0.0f;
}

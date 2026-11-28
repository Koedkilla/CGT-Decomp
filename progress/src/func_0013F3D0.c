typedef struct Anim3C {
    char pad0[0x3C];
    f32 unk3C;
} Anim3C;

typedef struct ObjAC {
    char pad0[0xAC];
    Anim3C *unkAC;
    char padB0[0x14C];
    u32 unk1FC_0 : 1;
} ObjAC;

typedef struct ClockB0 {
    char pad0[0xB0];
    f32 unkB0;
} ClockB0;

extern ObjAC *D_0055F980[];
extern ClockB0 *D_0055F98C[];
extern s32 D_00552E4C[];

void func_003515E8(Anim3C *, f32);
s32 func_002FEC58(ObjAC *);
void func_002FEC48(ObjAC *, s32);
s32 func_00171928(void);
void func_00171938(s32);
s32 func_0033C230(void);
void func_0033C240(s32, s32);

void func_0013F090(void) {
    Anim3C *a = D_0055F980[0]->unkAC;
    f32 t = a->unk3C;

    t -= D_0055F98C[0]->unkB0;
    if (t < 0.0f) {
        t = 24.0f;
    }
    func_003515E8(a, t);
}

void func_0013F320(void) {
    func_002FEC48(D_0055F980[0], func_002FEC58(D_0055F980[0]) ^ 0x80);
}

void func_0013F368(void) {
    if (D_00552E4C[0] == 0x14) {
        if (func_00171928() != 0) {
            func_00171938(0);
            if (func_0033C230() != 0) {
                func_0033C240(0, 0);
            }
        } else {
            func_00171938(1);
        }
    }
}

void func_0013F3D0(void) {
    if (func_0033C230() == 0) {
        if (D_0055F980[0]->unk1FC_0 == 1) {
            func_0033C240(1, 0);
        } else {
            func_0033C240(1, 2);
        }
    } else {
        func_0033C240(0, 0);
    }
}

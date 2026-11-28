typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} S_0055F98C;

extern S_0055F98C *D_0055F98C[];

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 unk24[3];
    u8 unk27;
    u8 pad28[0xC];
    u32 flag0 : 1;
    u32 flag1 : 1;
    u32 flag2 : 1;
    u32 flag3 : 1;
} S_004A8510;

typedef struct {
    u8 bit0 : 1;
} S_004A8B48_arg1;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} S_004A8AF0;

void *func_004C7374(void *, s32, u32);
void func_004A8BA8(S_004A8510 *this, s32 *state);

void func_004A8AF0(S_004A8AF0 *this, s32 *arg1, s32 *arg2) {
    if (arg2 != NULL) {
        this->unkC = *arg2;
    } else {
        func_004C7374(&this->unkC, 0, 4);
    }
    this->unk4 = *arg1;
}

void func_004A8B48(S_004A8510 *this, S_004A8B48_arg1 *arg1) {
    if (this->unk20 == 2) {
        s32 state;
        this->flag3 = arg1->bit0;
        state = 3;
        func_004A8BA8(this, &state);
    }
}

void func_004A8BA8(S_004A8510 *this, s32 *state) {
    if (*state == 6 && this->unk20 != *state) {
        this->unk10 = D_0055F98C[0]->unk14;
    }
    this->unk20 = *state;
}

s32 func_004A8BE0(S_004A8510 *this, u8 *arg1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (this->unk24[i] == *arg1) {
            return 1;
        }
    }
    return 0;
}

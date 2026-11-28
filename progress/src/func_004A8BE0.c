typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} S_0055F98C;

extern S_0055F98C *D_0055F98C;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 unk24[3];
    u8 unk27;
} S_004A8510;

void func_004A8BA8(S_004A8510 *this, s32 *state) {
    if (*state == 6 && this->unk20 != *state) {
        this->unk10 = D_0055F98C->unk14;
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

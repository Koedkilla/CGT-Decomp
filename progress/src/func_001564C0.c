typedef struct Sub156 {
    u8 pad0[0xA8];
    s32 unkA8;
} Sub156;

typedef struct Player156 {
    u8 pad0[0x20];
    Sub156 *unk20;
    s32 unk24;
    u8 pad28[0x1350];
    unsigned long unk1378;
} Player156;

typedef struct Slot156 {
    s32 unk0;
    u8 pad4[0x644];
} Slot156; /* 0x648 bytes */

typedef struct Mgr156 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x52];
    u8 unk5E;
    u8 unk5F[5];
    Slot156 unk64[5];
} Mgr156;

extern s32 D_00551AC8[];
extern s32 D_0055FA0C[];

s32 func_0010AC20(void);
s32 func_002DC6F0(s32);

s32 func_001564C0(Mgr156 *this, Player156 *arg1) {
    s32 i;
    s32 ok = 0;

    if (arg1->unk20->unkA8 == 0 || arg1->unk20->unkA8 == 2 || ((u8)(arg1->unk1378 >> 50) & 1)) {
        ok = 1;
    }
    if (!ok) {
        return -1;
    }
    for (i = 0; i < 5; i++) {
        if (arg1->unk24 == this->unk64[i].unk0) {
            return i;
        }
    }
    return -1;
}

u8 func_00156540(Mgr156 *this) {
    s8 n = 0;

    if (D_00551AC8[0] == 0 || func_0010AC20() == 1) {
        return 1;
    }
    if (func_002DC6F0(D_0055FA0C[0]) < 4) {
        n = this->unk5F[func_002DC6F0(D_0055FA0C[0])] - this->unk5E;
        if (n <= -1) {
            n = 0;
        }
    }
    return n;
}

s32 func_001565E0(Mgr156 *this) {
    s32 n = this->unk4;

    if (this->unk8 == 2 && n < 0x10) {
        n++;
        if (n == 0xB) {
            n = 0xC;
        }
    }
    return n;
}

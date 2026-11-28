typedef struct PlayerX {
    s32 unk0;
    u8 pad4[0x784 - 4];
    s32 unk784;
    u8 pad788[0x944 - 0x788];
    s32 unk944;
} PlayerX;

PlayerX *func_003192A0(s32, s32);

static inline s32 GetState(PlayerX *p) {
    return p->unk784;
}

s32 func_001A4120(s32 id) {
    PlayerX *p = func_003192A0(D_0055F9C0, id);
    s32 r;

    if (p != NULL) {
        r = 0;
        if (GetState(p) == 3 || GetState(p) == 2) {
            r = 1;
        }
        return r;
    }
    return 0;
}

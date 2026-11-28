typedef struct Entry54 {
    char pad0[0x1E];
    u8 unk1E;
    char pad1F[0x54 - 0x1F];
} Entry54;

typedef struct Mgr7A63E0 {
    Entry54 entries[8];
    char pad2A0[0x2C8 - 8 * 0x54];
} Mgr7A63E0;

extern Mgr7A63E0 D_007A63E0;

s32 func_004294F8(s32 arg0) {
    return ((Entry54 *)&D_007A63E0)[arg0].unk1E != 0;
}

/* identical to func_00429448 (matched), with its names changed by decompdecomp */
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

void func_00429A18(Mgr7A63E0 *);
void func_00429A78(Mgr7A63E0 *, s32, s32, s32);
void func_004299E8(Mgr7A63E0 *, s32, s32);

void func_00429498(void) {
    func_00429A18(&D_007A63E0);
}

void func_004294C0(s32 arg0, s32 arg1) {
    func_00429A78(&D_007A63E0, arg0 != 0, arg1, 0);
}

void func_00429470(s32 arg0, s32 arg1) {
    func_004299E8(&D_007A63E0, arg0, arg1);
}

s32 func_004294F8(s32 arg0) {
    return D_007A63E0.entries[arg0].unk1E != 0;
}

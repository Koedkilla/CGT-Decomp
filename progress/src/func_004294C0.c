typedef struct Entry54 { u8 pad0[0x1E]; u8 unk1E; u8 pad1F[0x35]; } Entry54;
typedef struct Mgr7A63E0 { Entry54 entries[8]; u8 pad2A0[0x28]; } Mgr7A63E0;
extern Mgr7A63E0 D_007A63E0;
s32 func_00429A78(Mgr7A63E0 *, s32, s32, s32);
s32 func_004294C0(s32 arg0, s32 arg1) {
    return func_00429A78(&D_007A63E0, arg0 != 0, arg1, 0);
}

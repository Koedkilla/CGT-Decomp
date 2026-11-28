/* identical to func_001A8D38 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Req8D38;

s32 func_004D8160(u32, void *, s32, s32, s32, s32);

s32 func_004D8768(s32 arg0, s32 arg1, s32 arg2, Req8D38 *arg3) {
    if (func_004D8160(0x80000008, arg3, 0x40, arg3->unk24, arg3->unk28, arg3->unk2C) != 0) {
        return 0;
    }
    return 0x800;
}

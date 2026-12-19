/* identical to func_00181930 (matched), with its names changed by decompdecomp */

typedef struct { u8 pad[0xB8]; s32 unkB8; } GameObj5627C8;
extern GameObj5627C8 *D_005627C8;
extern u8 D_00552398;
s8 func_00371540(s32, void *, s32);
void D_00178978(void);
s32 func_001792A8(void) {
    s8 result = func_00371540(D_005627C8->unkB8, D_00178978, 0);
    D_00552398 = result;
    if ((result & 0xFF) == 0) return 0x80003000;
    return 0;
}


typedef struct { u8 pad[0xB8]; s32 unkB8; } GameObj5627C8;
extern GameObj5627C8 *D_005627C8;
extern u8 D_005523B8;
s8 func_00371540(s32, void *, s32);
void func_00180DA8(void);
s32 func_00181930(void) {
    s8 result = func_00371540(D_005627C8->unkB8, func_00180DA8, 0);
    D_005523B8 = result;
    if ((result & 0xFF) == 0) return 0x80003000;
    return 0;
}

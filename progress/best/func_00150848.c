/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK *D_00551F6C;
extern s32 D_00551F70;
extern s32 D_00551F74;
extern s32 D_00551F78;
extern s32 D_00551F7C;
extern s32 D_00551F80;
extern s32 D_00551F84;
extern void *D_005520A4;
extern void *D_005627C8;
extern M2C_UNK D_005EE3D8;
extern M2C_UNK D_005EE3E0;
extern M2C_UNK D_005EE3E8;
extern M2C_UNK D_005EE3F0;
extern M2C_UNK D_00627128;
extern M2C_UNK *D_006273B0;
extern M2C_UNK D_006277E8;
extern M2C_UNK D_00629054;

void func_00150848(u32 arg0, s32 arg1, s32 arg2) {
    s32 temp_8;
    s32 var_3;
    void *temp_3;
    void *temp_3_2;

    temp_8 = arg1 & 0xFF;
    switch (arg0) {
    case 0:
        D_006273B0 = &D_005EE3D8;
        if (arg2 == 1) {
            D_00551F74 = 0;
            D_00551F70 = 0x18;
            D_00551F6C = (temp_8 * 0x18) + &D_006277E8;
            return;
        }
        D_00551F74 = D_00551F78;
        D_00551F6C = M2C_FIELD(D_005520A4, M2C_UNK **, 0x90);
        var_3 = M2C_FIELD(D_005520A4, s32 *, 0x94);
block_12:
        D_00551F70 = var_3;
        return;
    case 1:
    case 2:
    case 3:
        D_006273B0 = &D_005EE3E0;
        D_00551F74 = D_00551F7C;
        if (arg2 == 1) {
            D_00551F6C = (temp_8 * 0x4C) + &D_00627128;
        } else {
            D_00551F6C = M2C_FIELD(D_005520A4, M2C_UNK **, 0x98);
        }
        D_00551F70 = M2C_FIELD(D_005520A4, s32 *, 0x9C);
        return;
    case 4:
        D_006273B0 = &D_005EE3E8;
        D_00551F74 = D_00551F80;
        D_00551F6C = &D_00629054;
        D_00551F70 = 0x20;
        return;
    case 5:
        D_00551F74 = D_00551F84;
        D_006273B0 = &D_005EE3F0;
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        D_00551F6C = M2C_FIELD(temp_3, M2C_UNK *(**)(void *, void *, s32, s32), 0x74)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x70), D_005627C8, arg2, temp_8);
        temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        D_00551F70 = M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x7C)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x78), D_005627C8);
        return;
    default:
        D_00551F74 = D_00551F78;
        D_006273B0 = &D_005EE3D8;
        D_00551F6C = M2C_FIELD(D_005520A4, M2C_UNK **, 0x90);
        var_3 = M2C_FIELD(D_005520A4, s32 *, 0x94);
        goto block_12;
    }
}

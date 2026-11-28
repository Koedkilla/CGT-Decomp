/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00372158(s32);                         /* extern */
M2C_UNK func_003725B0(s32);                         /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
extern void *D_005627C8;
extern s32 D_006335A0;

void func_00283F18(void *arg0) {
    s32 temp_16;
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x64);
    temp_16 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    switch (temp_3) {                               /* irregular */
    default:
        temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x1EC)(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x1E8), D_005627C8);
        func_00372158(temp_16);
        func_003725B0(temp_16);
        func_003BC678(D_006335A0, 0x52E08D96, 4);
        return;
    case 0:
        func_003BC678(D_006335A0, 0x26317EE8, 4);
        temp_2_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x1EC)(D_005627C8 + M2C_FIELD(temp_2_2, s16 *, 0x1E8), D_005627C8);
        func_00372158(temp_16);
        break;
    case 3:
        func_003BC678(D_006335A0, 0x8E9E69B0, 4);
        break;
    }
}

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

M2C_UNK func_003BE268(void *, void *, void *);      /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
extern void *D_005627C8;
extern void *D_00632834;

void func_001281A8(void *arg0) {
    s32 var_2;
    s32 var_4;
    u8 temp_3_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;

    M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x2ADECD0A);
    temp_4 = M2C_FIELD(D_00632834, void **, 0x78);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
    temp_4_2 = M2C_FIELD(D_00632834, void **, 0x80);
    M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x512515D0);
    temp_2 = M2C_FIELD(arg0, void **, 0x64);
    M2C_FIELD(temp_2, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC8) = 0;
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x64)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x60), D_005627C8) == 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x70);
        temp_3_2 = M2C_FIELD(temp_6, u8 *, 0);
        var_4 = 0;
        if (temp_3_2 == 0xFF) {
            var_4 = M2C_FIELD(temp_6, u8 *, 1) == 0xFE;
        }
        var_2 = var_4 ^ 1;
        if (temp_3_2 == 0xFE) {
            var_2 = (((M2C_FIELD(temp_6, u8 *, 1) ^ 0xFF) == 0) ? 1 : var_4) ^ 1;
        }
        func_003BE268(M2C_FIELD(arg0, void **, 0x64), (var_2 != 0) ? temp_6 : (temp_6 + 2), temp_6);
    }
}

/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00303DB8(s32);                         /* extern */
M2C_UNK func_00347F28(s32);                         /* extern */
M2C_UNK func_00347F70(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_00348020(s32);                         /* extern */
s32 func_003BC8C8(M2C_UNK *, M2C_UNK *, s32 *);     /* extern */
extern void *D_00552050;
extern s32 D_005560B4;
extern M2C_UNK D_005560C0;
extern M2C_UNK D_005560D8;
extern M2C_UNK D_00556128;
extern M2C_UNK D_00556178;
extern s32 D_0055F980;
extern s32 *D_0056167C;
extern s32 *D_00561680;
extern M2C_UNK D_005F8BF8;
extern M2C_UNK D_0065E980;

void func_00250A68(s32 arg0) {
    M2C_UNK *var_16;
    M2C_UNK *var_16_2;
    M2C_UNK *var_16_3;
    M2C_UNK *var_16_4;
    s32 temp_20;
    u32 var_17;
    u32 var_17_2;
    u32 var_17_3;
    u32 var_17_4;

    func_00347F28(*D_0056167C);
    func_00303DB8(D_0055F980);
    temp_20 = *D_00561680;
    func_00347F70(temp_20, 3, 0, arg0);
    if (M2C_FIELD(D_00552050, s32 *, 0x403C) == 0) {
        var_17 = 0;
        var_16 = &D_005560D8;
        do {
            var_17 += 1;
            M2C_FIELD(var_16, s32 *, 4) = func_003BC8C8(&D_0065E980, M2C_FIELD(var_16, M2C_UNK **, 0), D_00561680);
            var_16 += 8;
        } while (var_17 < 0xAU);
        var_17_2 = 0;
        var_16_2 = &D_00556128;
        do {
            var_17_2 += 1;
            M2C_FIELD(var_16_2, s32 *, 4) = func_003BC8C8(&D_0065E980, M2C_FIELD(var_16_2, M2C_UNK **, 0), D_00561680);
            var_16_2 += 8;
        } while (var_17_2 < 0xAU);
        var_17_3 = 0;
        var_16_3 = &D_00556178;
        do {
            var_17_3 += 1;
            M2C_FIELD(var_16_3, s32 *, 4) = func_003BC8C8(&D_0065E980, M2C_FIELD(var_16_3, M2C_UNK **, 0), D_00561680);
            var_16_3 += 8;
        } while (var_17_3 < 0xFU);
        var_17_4 = 0;
        D_005560B4 = func_003BC8C8(&D_0065E980, &D_005F8BF8, D_00561680);
        var_16_4 = &D_005560C0;
        do {
            var_17_4 += 1;
            M2C_FIELD(var_16_4, s32 *, 4) = func_003BC8C8(&D_0065E980, M2C_FIELD(var_16_4, M2C_UNK **, 0), D_00561680);
            var_16_4 += 8;
        } while (var_17_4 < 3U);
    }
    func_00348020(temp_20);
}

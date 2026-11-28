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

M2C_UNK func_004C7E28(void *, M2C_UNK *, M2C_UNK);  /* extern */
extern u32 D_00556988;
extern M2C_UNK D_005FA898;
extern s32 D_008345E8;
extern M2C_UNK D_00834608;
extern M2C_UNK D_00834F48;

void func_00289568(void) {
    M2C_UNK *var_19;
    s32 *var_20;
    u32 var_17;
    void *var_16;
    void *var_18;

    var_17 = 0;
    if (D_00556988 != 0) {
        var_20 = &D_008345E8;
        var_19 = &D_00834F48;
        var_18 = &D_00834608 + 4;
        var_16 = &D_00834608 + 0x124;
        do {
            M2C_FIELD(var_16, s32 *, -4) = 0;
            func_004C7E28(var_18, &D_005FA898, 0x15);
            var_17 += 1;
            var_18 += 0x128;
            M2C_FIELD(var_16, M2C_UNK **, 0) = var_19;
            *var_20 = 0;
            var_20 += 4;
            var_16 += 0x128;
            var_19 += 0x410;
        } while (var_17 < (u32) D_00556988);
    }
    D_00556988 = 0;
}

/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_002A4EA8(M2C_UNK *);                   /* extern */
M2C_UNK func_002CF198(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004D7AC8(void *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_0055E980;
extern M2C_UNK D_005FE2E0;
extern M2C_UNK func_002C9040;
extern M2C_UNK func_002C9248;

void func_002C8F50(void) {
    M2C_UNK *var_18;
    s32 var_17;
    void *var_16;

    var_18 = &D_0055E980;
    var_17 = 0;
    var_16 = &D_0055E980 + 0x14;
    do {
        func_004D7AC8(var_16, 0x10, &D_005FE2E0, var_17);
        var_17 += 1;
        M2C_FIELD(var_16, s32 *, -0x14) = 0;
        M2C_FIELD(var_16, s64 *, 0x2C) = 0x81CC;
        M2C_FIELD(var_16, s16 *, 0x1C) = -0x7FF8;
        M2C_FIELD(var_16, M2C_UNK **, 0xB8) = &func_002C9248;
        M2C_FIELD(var_16, M2C_UNK **, 0xAC) = &func_002C9040;
        M2C_FIELD(var_16, s8 *, 0x24) = 0x18;
        M2C_FIELD(var_16, s8 *, 0x26) = 0;
        M2C_FIELD(var_16, s8 *, 0x25) = 0;
        func_002A4EA8(var_18);
        func_002CF198(var_16 + 0x14, var_18, 0, 4);
        var_16 += 0x100;
        var_18 += 0x100;
    } while (var_17 <= 0);
}

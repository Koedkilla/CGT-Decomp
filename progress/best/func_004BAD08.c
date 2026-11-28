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

M2C_UNK func_004BA320();                            /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_005E1B68;

void *func_004BAD08(void *arg0) {
    s32 temp_2;
    s32 var_2;
    u32 var_3;

    func_004BA320();
    M2C_FIELD(arg0, s32 *, 0x5C) = 5;
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &D_005E1B68;
    var_3 = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    var_2 = 0 * 4;
    do {
        var_3 += 1;
        M2C_FIELD((arg0 + var_2), s32 *, 0x60) = 0;
        var_2 = var_3 * 4;
    } while (var_3 < 5U);
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        temp_2 = func_004BD7E0(0x44, 0xC);
        M2C_FIELD(arg0, s32 *, 0x54) = temp_2;
        func_004C7374(temp_2, 0, 0x44);
    }
    return arg0;
}

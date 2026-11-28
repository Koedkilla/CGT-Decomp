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

M2C_UNK func_001B3008(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_001B2C78(void *arg0) {
    s32 var_3;
    void *var_2;

    var_2 = arg0;
    var_3 = 3;
    do {
        M2C_FIELD(var_2, s32 *, 0x28) = 6;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, 0x2C) = 0;
        M2C_FIELD(var_2, s8 *, 0x26) = -1;
        M2C_FIELD(var_2, s32 *, 0xC) = -1;
        M2C_FIELD(var_2, s32 *, 0x10) = -1;
        M2C_FIELD(var_2, s32 *, 0x14) = 0;
        M2C_FIELD(var_2, s32 *, 0x18) = 0;
        M2C_FIELD(var_2, s32 *, 0x1C) = 0;
        M2C_FIELD(var_2, s16 *, 0x24) = 0;
        M2C_FIELD(var_2, s32 *, 0) = 0;
        M2C_FIELD(var_2, s32 *, 4) = 0;
        M2C_FIELD(var_2, s32 *, 8) = 0;
        M2C_FIELD(var_2, s32 *, 0x20) = 0;
        M2C_FIELD(var_2, s32 *, 0x38) = 0;
        M2C_FIELD(var_2, s32 *, 0x3C) = 0;
        M2C_FIELD(var_2, s32 *, 0x34) = 0;
        M2C_FIELD(var_2, s32 *, 0x30) = 0;
        var_2 += 0x40;
    } while (var_3 >= 0);
    func_001B3008(-1, -1, 6);
}

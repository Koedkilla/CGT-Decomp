/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00406C78(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_00404C80(void *arg0) {
    s32 var_5;
    void *temp_2;
    void *var_4;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    var_4 = arg0;
    var_5 = 0;
    M2C_FIELD(arg0, s64 *, 0x70) = (s64) (((M2C_FIELD(arg0, s64 *, 0x70) | 0x20000000 | 0x10000000) & 0xF8FFFFFF) | 0x01000000);
    do {
        M2C_FIELD(var_4, s16 *, 0x1C) = 0;
        M2C_FIELD(var_4, s16 *, 0x1E) = 0;
        temp_2 = arg0 + (var_5 * 0x10);
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        var_5 += 1;
        M2C_FIELD(temp_2, s32 *, 0x28) = 0;
        var_4 += 0x10;
    } while (var_5 < 3);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_00406C78(arg0, 0, 0x01000000);
    M2C_FIELD(arg0, s16 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 4;
    M2C_FIELD(arg0, s64 *, 0x70) = (s64) (M2C_FIELD(arg0, s64 *, 0x70) & 0xF7FFFFFF & 0xBFFFFFFF & 0xFF3FFFFF & 0xFFC0FFFF & ~0x7F & ~0x80);
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x6A) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return arg0;
}

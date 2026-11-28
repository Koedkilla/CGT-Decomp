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

M2C_UNK func_004CC238(M2C_UNK);                     /* extern */

void func_002B2D80(void *arg0) {
    s32 var_3;
    s8 var_4;
    void *temp_17;
    void *temp_5;
    void *var_2;

    func_004CC238(0x1E88);
    temp_17 = arg0 + 8;
    temp_5 = arg0 + 0xE54;
    var_4 = 0xF;
    var_3 = arg0 + 0xD60;
    var_2 = temp_5;
    do {
        M2C_FIELD(var_2, s8 *, 6) = var_4;
        M2C_FIELD(var_2, s32 *, 0) = var_3;
        var_4 -= 1;
        var_3 -= 0xF4;
        var_2 -= 0xF4;
    } while (var_4 != 0);
    M2C_FIELD(arg0, void **, 8) = temp_5;
    M2C_FIELD(temp_17, s8 *, 6) = 0;
    M2C_FIELD(arg0, void **, 0) = temp_17;
    M2C_FIELD(arg0, s16 *, 6) = 1;
    M2C_FIELD(arg0, s8 *, 5) = 0xFF;
    M2C_FIELD(arg0, s8 *, 4) = 0xFF;
}

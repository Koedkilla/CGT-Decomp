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

void func_0038D6F8(void *arg0) {
    u32 var_6;
    void *temp_2;
    void *temp_4;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0) = 0;
        M2C_FIELD(arg0, s16 *, 2) = 0xFFFF;
        var_6 = 0;
        do {
            temp_4 = arg0 + var_6;
            temp_2 = arg0 + (var_6 * 2);
            var_6 = (var_6 + 1) & 0xFFFF;
            M2C_FIELD(temp_2, s16 *, 4) = 0xFFFF;
            M2C_FIELD(temp_4, s8 *, 0x18) = 0;
        } while (var_6 < 5U);
        M2C_FIELD(arg0, s16 *, 0xE) = 0xFFFF;
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
}

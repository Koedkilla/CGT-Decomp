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

void func_003243F8(void *arg0, void *arg1, s32 arg2) {
    s32 temp_6;
    void *var_5;

    var_5 = arg1;
    temp_6 = M2C_FIELD(arg0, s32 *, 8);
    if (var_5 != M2C_FIELD(((arg2 * 0x210) + temp_6), s32 *, 0xC)) {
        if ((var_5 != NULL) && (M2C_FIELD(var_5, s32 *, 0x1C0) != 0)) {
            do {
                var_5 = M2C_FIELD(var_5, void **, 0x1C0);
            } while (M2C_FIELD(var_5, s32 *, 0x1C0) != 0);
        }
        M2C_FIELD(((arg2 * 0x210) + temp_6), void **, 0xC) = var_5;
    }
}

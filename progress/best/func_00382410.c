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

void func_00382410(void *arg1, void *arg2) {
    void *temp_2;
    void *var_3;

    M2C_FIELD(arg2, s32 *, 0x22C) = 0;
    temp_2 = M2C_FIELD(arg1, void **, 0x14);
    var_3 = temp_2;
    if (temp_2 == NULL) {
        M2C_FIELD(arg1, void **, 0x14) = arg2;
    } else {
        if (M2C_FIELD(var_3, s32 *, 0x22C) != 0) {
            do {
                var_3 = M2C_FIELD(var_3, void **, 0x22C);
            } while (M2C_FIELD(var_3, s32 *, 0x22C) != 0);
        }
        M2C_FIELD(var_3, void **, 0x22C) = arg2;
    }
    M2C_FIELD(arg2, s32 *, 0x230) = 1;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + 1);
}

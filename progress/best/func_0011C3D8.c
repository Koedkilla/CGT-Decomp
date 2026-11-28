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

void func_0011C3D8(void *arg0, s32 arg1) {
    s32 *var_6;
    u32 temp_3;
    u32 var_8;

    var_8 = 0;
    temp_3 = M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(arg0, s32 *, 8);
    var_6 = M2C_FIELD(arg0, s32 *, 0xC) + (temp_3 * arg1 * 4);
    if (temp_3 != 0) {
        do {
            *var_6 = 0xFFFFFFFF;
            var_8 += 1;
            var_6 += 4;
        } while (var_8 < temp_3);
    }
}

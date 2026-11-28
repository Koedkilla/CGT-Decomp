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

M2C_UNK func_003B16A0(s32, s32);                    /* extern */

void func_003AA800(void *arg0, s32 arg1) {
    s32 var_16;
    s32 var_2;

    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x3A0) > 0) {
        var_2 = 0 * 4;
        do {
            var_16 += 1;
            func_003B16A0(M2C_FIELD((arg0 + var_2), s32 *, 0x3A4), arg1);
            var_2 = var_16 * 4;
        } while (var_16 < M2C_FIELD(arg0, s32 *, 0x3A0));
    }
}

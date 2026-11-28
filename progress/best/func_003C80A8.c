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

M2C_UNK func_003C2220(s32, M2C_UNK);                /* extern */

void func_003C80A8(void *arg0) {
    s32 var_4;

    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        M2C_FIELD(arg0, s8 *, 5) = 0;
        var_4 = *M2C_FIELD(arg0, s32 **, 0);
    } else {
        var_4 = 0;
    }
    if (var_4 != 0) {
        do {
            func_003C2220(var_4, 3);
            var_4 = 0;
            if (M2C_FIELD(arg0, u8 *, 4) != 0) {
                M2C_FIELD(arg0, s8 *, 5) = 0;
                var_4 = *M2C_FIELD(arg0, s32 **, 0);
            }
        } while (var_4 != 0);
    }
}

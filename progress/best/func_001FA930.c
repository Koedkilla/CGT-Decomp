/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_00317658(s32, u8, M2C_UNK);                /* extern */

s32 func_001FA930(void *arg0, s32 arg1) {
    s32 var_2;

    var_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_2 == 0) {
        var_2 = 0;
        if (arg1 != 0) {
            var_2 = func_00317658(D_0055F9C0, M2C_FIELD(arg0, u8 *, 0x11), 1);
        }
    }
    return var_2;
}

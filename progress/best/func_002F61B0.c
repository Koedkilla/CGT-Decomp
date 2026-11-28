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

void func_002F61B0(void *arg0) {
    s32 var_2;
    u32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x2A4) != 0) {
        var_2 = 0 * 4;
        do {
            var_3 += 1;
            M2C_FIELD((arg0 + var_2), s32 *, 0x2AC) = 0;
            var_2 = var_3 * 4;
        } while (var_3 < (u32) M2C_FIELD(arg0, u32 *, 0x2A4));
    }
}

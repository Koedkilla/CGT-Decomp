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

M2C_UNK func_003B0F40(s32, f32);                    /* extern */

void func_003A1548(void *arg0, f32 fparg0) {
    s32 var_2;
    u32 var_16;

    var_16 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x570) != 0) {
        var_2 = 0 * 4;
        do {
            var_16 += 1;
            func_003B0F40(M2C_FIELD((arg0 + var_2), s32 *, 0x574), fparg0);
            var_2 = var_16 * 4;
        } while (var_16 < (u32) M2C_FIELD(arg0, u32 *, 0x570));
    }
}

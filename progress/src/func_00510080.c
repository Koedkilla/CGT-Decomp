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

void func_00510080(void *arg0, u8 *arg1) {
    u32 temp_4;
    u32 var_6;
    u8 *var_5;

    var_5 = arg1;
    if (M2C_FIELD(arg0, u16 *, 8) == 0x100) {
        temp_4 = M2C_FIELD(arg0, u32 *, 4);
        var_6 = 0;
        if (temp_4 != 0) {
            do {
                var_6 += 1;
                *var_5 = ~*var_5;
                var_5 += 1;
            } while (var_6 < temp_4);
        }
    }
}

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

M2C_UNK func_00358820(void *, s32);                 /* extern */

void func_00358850(void *arg0) {
    s32 var_5;
    u32 var_16;

    var_16 = M2C_FIELD(arg0, u32 *, 4);
    if (var_16 < (u32) (var_16 + 0x40)) {
        var_5 = var_16 & 0xFF;
        do {
            func_00358820(arg0, var_5);
            var_16 += 1;
            var_5 = var_16 & 0xFF;
        } while (var_16 < (u32) (M2C_FIELD(arg0, u32 *, 4) + 0x40));
    }
}

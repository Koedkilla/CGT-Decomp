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

M2C_UNK func_0014D658(s32);                         /* extern */
M2C_UNK func_0014E378(s32);                         /* extern */

void func_0014EBA0(void *arg0) {
    s32 var_16;
    u32 var_17;

    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x10) != 0) {
        var_16 = 0 * 0x650;
        do {
            func_0014D658(M2C_FIELD(arg0, s32 *, 4) + var_16);
            func_0014E378(M2C_FIELD(arg0, s32 *, 4) + var_16);
            var_17 = (var_17 + 1) & 0xFFFF;
            var_16 = var_17 * 0x650;
        } while (var_17 < (u16) M2C_FIELD(arg0, u16 *, 0x10));
    }
}

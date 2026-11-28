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

M2C_UNK func_003914E0(s32, s32, M2C_UNK);           /* extern */
s32 func_00391998(void *, s32, u16);                /* extern */

void func_00391AC8(void *arg0) {
    s32 temp_19;
    u16 temp_16;
    u32 var_17;
    u32 var_20;

    var_17 = 0;
    if (M2C_FIELD(arg0, u32 *, 4) != 0) {
        var_20 = 0;
        do {
loop_2:
            temp_16 = M2C_FIELD(((var_17 * 0x30) + M2C_FIELD(arg0, s32 *, 0) + (var_20 * 2)), u16 *, 0x18);
            temp_19 = var_17 & 0xFFFF;
            if ((temp_16 != 0xFFFF) && (func_00391998(arg0, temp_19, temp_16) != 0)) {
                func_003914E0(M2C_FIELD(arg0, s32 *, 0) + (temp_16 * 0x30), temp_19, 1);
            }
            var_20 += 1;
            if (var_20 < 5U) {
                goto loop_2;
            }
            var_17 += 1;
            var_20 = 0;
        } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 4));
    }
}

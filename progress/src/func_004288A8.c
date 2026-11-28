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

void func_004288A8(void *arg0, u32 arg1, u32 arg2, s32 arg3, s32 arg4) {
    s32 *temp_4;
    u32 temp_3;
    u32 var_2;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x18);
    if (arg1 < temp_3) {
        var_2 = temp_3 + 1;
        if (arg4 == 0) {
            var_2 = M2C_FIELD(arg0, u32 *, 0x1C);
        }
        if (arg2 < var_2) {
            temp_4 = M2C_FIELD(arg0, s32 *, 8) + (((temp_3 * arg2) + arg1) << 5);
            if (arg3 != 0) {
                *temp_4 |= 1;
                return;
            }
            *temp_4 &= 0xFFFFFFFE;
        }
    }
}

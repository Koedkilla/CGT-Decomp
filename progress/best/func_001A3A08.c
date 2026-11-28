/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A3A08(s32 arg0) {
    s32 temp_6;
    s32 var_5;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_6 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_6 == 1) {
            var_5 = 0;
            if (M2C_FIELD(temp_2, s64 *, 0x770) & (0x8000 << 0x1B)) {
                var_5 = ((M2C_FIELD(temp_2, s32 *, 0x444) ^ 2) != 0) ? 0 : temp_6;
            }
            return var_5;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

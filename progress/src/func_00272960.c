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

void *func_003C1A50(s32, M2C_UNK);                  /* extern */
M2C_UNK func_003D7658(void *, s32);                 /* extern */

s32 func_00272960(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_5;
    void *temp_16;

    temp_16 = func_003C1A50(arg0 + 0x24, 0x5B3E69E6);
    if (arg1 != 5) {
        if (arg1 == 0x15) {
            temp_3 = M2C_FIELD(arg0, s32 *, 0x64);
            var_5 = 0;
            switch (temp_3) {
            case 38:
                var_5 = 0;
                break;
            case 40:
            case 41:
                var_5 = 0x49846147;
                break;
            case 44:
            case 45:
                var_5 = 0x72F4324F;
                break;
            case 46:
            case 47:
                var_5 = 0xB471D897;
                break;
            }
            if (var_5 == 0) {
                M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x1C) & 0xFFFF7FFF);
                return 0;
            }
            func_003D7658(temp_16, var_5);
            M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x1C) | 0x8000);
            return 1;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

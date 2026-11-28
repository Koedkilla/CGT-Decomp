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

void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A29C0(s32 arg0) {
    s32 var_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    var_2 = 0;
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, void **, 0x4C);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x20)) == 0) {
            if (M2C_FIELD(temp_2, s32 *, 0) != 8) {
                return 0;
            }
            var_2 = ((s32) M2C_FIELD(temp_2, s32 *, 0x50) >> 2) & 1;
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_2;
        }
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        return M2C_FIELD(temp_3, s32 (**)(void *), 0xDC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xD8));
    }
    return var_2;
}

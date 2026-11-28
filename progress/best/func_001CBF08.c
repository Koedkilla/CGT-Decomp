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

s32 func_001C9E88(void *, M2C_UNK);                 /* extern */
extern s32 D_0055FA2C;

s32 func_001CBF08(void *arg0) {
    s32 var_3;
    void *temp_2;
    void *temp_4;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xF04);
    if ((temp_5 != NULL) && (D_0055FA2C != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x480);
            var_3 = 0;
            if (temp_2 != NULL) {
                var_3 = ((M2C_FIELD(temp_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
            }
            if (var_3 == 1) {
                goto block_6;
            }
            if (func_001C9E88(arg0, 0) != 0) {
                return 1;
            }
            temp_4 = M2C_FIELD(arg0, void **, 0xF04);
            if (temp_4 != NULL) {
                M2C_FIELD(temp_4, s32 *, 0) = 0;
                M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) & ~1);
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 0;
        }
block_6:
        M2C_FIELD(temp_5, s32 *, 0) = 0;
        M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) & ~1);
        return 0;
    }
    return 0;
}

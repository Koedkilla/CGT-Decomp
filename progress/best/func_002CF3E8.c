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

s32 func_002CF3E8(void *arg0, s32 arg1, s32 *arg2) {
    s32 temp_7;
    s32 temp_9;
    s32 var_4;
    s32 var_5_2;
    u8 var_5;
    void *temp_4;
    void *temp_5;
    void *temp_8;
    void *var_4_2;

    var_4_2 = arg0;
    var_5_2 = arg1;
loop_2:
    temp_7 = M2C_FIELD(var_4_2, s32 *, 0xC);
    if (var_5_2 >= temp_7) {
        var_4_2 = M2C_FIELD(var_4_2, void **, 0);
        var_5_2 -= temp_7;
        if (var_4_2 != NULL) {
            goto loop_2;
        }
        return 0;
    }
    temp_9 = temp_7 - var_5_2;
    temp_8 = M2C_FIELD(var_4_2, s32 *, 8) + var_5_2;
    if (temp_9 >= 4) {
        *arg2 = 0;
        var_4 = M2C_FIELD(temp_8, u8 *, 1) << 0x10;
        var_5 = M2C_FIELD(temp_8, u8 *, 3);
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return (M2C_FIELD(temp_8, u8 *, 0) << 0x18) | var_5 | ((M2C_FIELD(temp_8, u8 *, 2) << 8) | var_4);
    }
    temp_4 = M2C_FIELD(var_4_2, void **, 0);
    if (temp_4 != NULL) {
        if (((M2C_FIELD(temp_4, s32 *, 0xC) + temp_7) - var_5_2) >= 4) {
            *arg2 = 0;
            temp_5 = M2C_FIELD(temp_4, void **, 8);
            switch (temp_9) {                       /* irregular */
            case 2:
                return (M2C_FIELD(temp_8, u8 *, 0) << 0x18) | M2C_FIELD(temp_5, u8 *, 1) | ((M2C_FIELD(temp_5, u8 *, 0) << 8) | (M2C_FIELD(temp_8, u8 *, 1) << 0x10));
            default:
                var_4 = M2C_FIELD(temp_8, u8 *, 1) << 0x10;
                var_5 = M2C_FIELD(temp_5, u8 *, 0);
                return (M2C_FIELD(temp_8, u8 *, 0) << 0x18) | var_5 | ((M2C_FIELD(temp_8, u8 *, 2) << 8) | var_4);
            case 1:
                return (M2C_FIELD(temp_8, u8 *, 0) << 0x18) | M2C_FIELD(temp_5, u8 *, 2) | ((M2C_FIELD(temp_5, u8 *, 1) << 8) | (M2C_FIELD(temp_5, u8 *, 0) << 0x10));
            }
        } else {
            /* Duplicate return node #19. Try simplifying control flow for better match */
            *arg2 = 1;
            return 0;
        }
    } else {
        *arg2 = 1;
        return 0;
    }
}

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

s32 func_001DD438(void *arg0) {
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 var_2;
    s32 var_6;
    s32 var_6_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    var_2 = 0;
    if (!(((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 8) & 1)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *, void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0), arg0);
        temp_4 = M2C_FIELD(temp_2, void **, 0x20);
        var_6 = 0;
        if ((M2C_FIELD(temp_4, s32 *, 0) == 5) && ((temp_3_2 = M2C_FIELD(temp_4, s32 *, 0xEC), (temp_3_2 == 7)) || (temp_3_2 == 0x1D))) {
            var_6 = 1;
        }
        var_2 = 0;
        if (var_6 == 0) {
            temp_4_2 = M2C_FIELD(temp_2, void **, 0x20);
            temp_3_3 = M2C_FIELD(temp_4_2, s32 *, 0);
            if (temp_3_3 == 5) {
                var_2 = M2C_FIELD(temp_4_2, s32 *, 0xEC) == 0x11;
            }
            if (var_2 != 0) {
                return 0;
            }
            var_2 = 0;
            if ((temp_3_3 ^ 0x1B) != 0) {
                var_6_2 = 0;
                if ((temp_3_3 == 5) && ((temp_3_4 = M2C_FIELD(temp_4_2, s32 *, 0xEC), (temp_3_4 == 6)) || (temp_3_4 == 0x1B))) {
                    var_6_2 = 1;
                }
                if (var_6_2 == 0) {
                    return 1;
                }
                var_2 = ((u32) M2C_FIELD(temp_2, u32 *, 0x70) >> 1) & 1;
                /* Duplicate return node #19. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return var_2;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

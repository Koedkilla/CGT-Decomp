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

s32 func_00228EB0(void *arg0) {
    s32 *var_4;
    s32 *var_6;
    s32 temp_3;
    s32 var_2;
    s32 var_5;
    s32 var_7;
    u32 var_7_2;
    u8 var_8;
    void *temp_3_2;

    temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    var_7 = 0;
    if ((temp_3 == 6) || (var_2 = 1, (temp_3 == 9))) {
        var_7 = 1;
        var_2 = 1;
    }
    if (var_7 != 1) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x20);
        var_8 = 0;
        if (temp_3_2 != NULL) {
            var_8 = M2C_FIELD(M2C_FIELD(temp_3_2, void **, 0x78), u8 *, 0x40);
        }
        var_7_2 = 0;
        if (var_8 == 0) {
            return 0;
        }
        var_5 = 0;
        if (var_8 != 0) {
            var_4 = M2C_FIELD(arg0, s32 **, 0x7D8);
            var_6 = temp_3_2 + 0x84C;
            do {
                var_7_2 += 1;
                if (*var_4 == 0) {
                    var_5 = (*var_6 == 0) ? (var_5 + 1) : var_5;
                }
                var_6 += 4;
                var_4 += 4;
            } while (var_7_2 < var_8);
        }
        var_2 = var_5;
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

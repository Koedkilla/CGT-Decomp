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

void *func_003CF9F0(void *arg0, s32 arg1) {
    s32 var_2;
    u32 var_8;
    u8 temp_2;
    u8 temp_3;
    void *var_3;
    void *var_7;

    var_3 = arg0 + 0x2D0;
    if (M2C_FIELD(var_3, u8 *, 4) != 0) {
        M2C_FIELD(var_3, s8 *, 5) = 0;
        var_7 = *M2C_FIELD(arg0, void ***, 0x2D0);
        var_3 = arg0 + 0x2D0;
    } else {
        var_7 = NULL;
    }
    var_8 = 0;
    if (M2C_FIELD(var_3, u8 *, 4) != 0) {
        var_2 = M2C_FIELD(var_7, s32 *, 0x10);
loop_8:
        if (var_2 != arg1) {
            var_7 = NULL;
            if (M2C_FIELD(var_3, u8 *, 4) != 0) {
                temp_3 = M2C_FIELD(var_3, u8 *, 5);
                temp_2 = temp_3 + 1;
                if ((s32) temp_3 >= (M2C_FIELD(var_3, u8 *, 4) - 1)) {

                } else {
                    M2C_FIELD(var_3, u8 *, 5) = temp_2;
                    var_7 = *(((temp_2 & 0xFF) * 4) + M2C_FIELD(arg0, void ***, 0x2D0));
                }
            }
            var_8 += 1;
            if (var_8 < M2C_FIELD(var_3, u8 *, 4)) {
                var_2 = M2C_FIELD(var_7, s32 *, 0x10);
                goto loop_8;
            }
            /* Duplicate return node #17. Try simplifying control flow for better match */
            return NULL;
        }
        return var_7;
    }
    return NULL;
}

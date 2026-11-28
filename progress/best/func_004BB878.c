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

u32 func_004BB878(void *arg0) {
    s32 var_2;
    u32 temp_3;
    u32 temp_5;
    u32 var_5;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x54);
    if (temp_6 != NULL) {
        temp_3 = M2C_FIELD(arg0, u32 *, 0x5C);
        if (temp_3 != 0) {
            var_5 = 0;
            if (temp_3 != 0) {
                var_2 = 0 * 4;
loop_4:
                if (!(M2C_FIELD(temp_6, f32 *, 0x28) < M2C_FIELD((arg0 + var_2), f32 *, 0x60))) {
                    var_5 += 1;
                    var_2 = var_5 * 4;
                    if (var_5 >= temp_3) {
                        goto block_6;
                    }
                    goto loop_4;
                }
                return var_5;
            }
block_6:
            temp_5 = M2C_FIELD(arg0, u32 *, 0x5C) - 1;
            if (!(M2C_FIELD((arg0 + (temp_5 * 4)), f32 *, 0x60) <= M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x28))) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 0U;
            }
            return temp_5;
        }
    }
    return 0U;
}

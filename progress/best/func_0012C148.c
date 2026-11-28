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

s32 func_0012C148(void *arg0, void *arg1, void *arg2, s32 arg3) {
    u32 *sp0;
    s32 sp4;
    s32 temp_4;
    s32 temp_8;
    s32 var_2;
    u32 *temp_3;
    u32 temp_4_2;
    u32 temp_5;
    u32 temp_6;
    u32 temp_8_2;
    void *temp_2;

    if ((arg1 != NULL) && (arg2 != NULL)) {
        temp_8 = M2C_FIELD(arg1, s32 *, 0);
        var_2 = 0;
        if (temp_8 == 1) {
            var_2 = 0;
            if (M2C_FIELD(arg2, s32 *, 0) == temp_8) {
                var_2 = 0;
                if (M2C_FIELD(arg2, s32 *, 8) & 1) {
                    temp_8_2 = M2C_FIELD(arg1, u32 *, 0x884);
                    temp_5 = M2C_FIELD(arg0, u32 *, 8);
                    temp_6 = M2C_FIELD(arg2, u32 *, 0x884);
                    if ((temp_8_2 >= temp_5) || (temp_6 >= temp_5)) {
                        goto block_7;
                    }
                    temp_2 = M2C_FIELD(arg0, s32 *, 0) + (((temp_8_2 * temp_5) + temp_6) << 6);
                    if (arg3 != 0x13) {
                        temp_4_2 = arg3 - 3;
                        temp_4 = temp_4_2 & 0x1F;
                        temp_3 = M2C_FIELD(temp_2, s32 *, 0) + ((temp_4_2 >> 5) * 4);
                        sp4 = temp_4;
                        sp0 = temp_3;
                        return ((u32) *temp_3 >> temp_4) & 1;
                    }
                    var_2 = M2C_FIELD(temp_2, s32 *, 4) != 0;
                    /* Duplicate return node #11. Try simplifying control flow for better match */
                    return var_2;
                }
            }
        }
        return var_2;
    }
block_7:
    return 0;
}

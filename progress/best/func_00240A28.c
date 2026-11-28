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

s32 func_001BF230(void *, s32);                     /* extern */
s32 func_001CC590(void *, void *);                  /* extern */

s32 func_00240A28(void *arg0) {
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_5;
    void *temp_2;
    void *temp_3;
    void *temp_4_2;
    void *temp_4_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    temp_4 = M2C_FIELD(temp_3, s32 *, 0);
    var_5 = 0;
    if ((temp_4 == 5) && ((temp_3_2 = M2C_FIELD(temp_3, s32 *, 0xEC), (temp_3_2 == temp_4)) || (temp_3_2 == 6) || (temp_3_2 == 0x1B))) {
        var_5 = 1;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x20);
    if (var_5 != 0) {
        if ((M2C_FIELD(temp_4_2, s32 *, 0) ^ 8) != 0) {
            var_2_2 = M2C_FIELD(arg0, s32 *, 0x54);
        } else {
            temp_2 = M2C_FIELD(arg0, void **, 0x68);
            if (temp_2 == NULL) {
                var_2_2 = M2C_FIELD(arg0, s32 *, 0x54);
            } else {
                var_2_2 = (s32) M2C_FIELD(temp_2, u16 *, 0x11E4);
            }
        }
        var_2 = 0;
        if (var_2_2 != 0) {
            goto block_14;
        }
        /* Duplicate return node #27. Try simplifying control flow for better match */
        return var_2;
    }
block_14:
    if (func_001BF230(temp_4_2, var_5) == 0) {
        goto block_21;
    }
    if (!(((u32) M2C_FIELD(arg0, u32 *, 0x70) >> 1) & 1)) {
block_21:
        if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
            return 0;
        }
        temp_4_3 = M2C_FIELD(arg0, void **, 0x68);
        if ((temp_4_3 == NULL) || (var_2 = 0, (func_001CC590(temp_4_3, arg0) == 0))) {
            var_2 = 1;
        }
        return var_2;
    }
    return 0;
}

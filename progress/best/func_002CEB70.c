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

s32 func_002997C8(s32);                             /* extern */
M2C_UNK func_00299800(s32);                         /* extern */
M2C_UNK func_002A05C0(s32, s32, s32);               /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002CE730(void *);                      /* extern */
s32 func_002CFA88(s32, u32);                        /* extern */

s32 func_002CEB70(void *arg0, void *arg1) {
    s32 temp_19;
    s32 temp_21;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_16;
    s32 var_2;
    u32 temp_18;

    temp_21 = M2C_FIELD(arg0, s32 *, 0x28);
    if (M2C_FIELD(arg1, s32 *, 4) == 0) {
        var_2 = 0x16;
        if (M2C_FIELD(arg1, u32 *, 0) == 0) {
            temp_2 = func_002A48C8();
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            var_16 = temp_2;
            goto block_10;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_2;
    }
    temp_18 = M2C_FIELD(arg1, u32 *, 0);
    temp_19 = temp_18 * 8;
    if (temp_18 < 0x201U) {
        temp_2_2 = func_002997C8(temp_19);
        if (temp_2_2 != 0) {
            func_002A05C0(M2C_FIELD(arg1, s32 *, 4), temp_2_2, temp_19);
            if (func_002CFA88(temp_2_2, temp_18) != 0) {
                temp_2_3 = func_002A48C8();
                M2C_FIELD(arg0, s32 *, 0x28) = temp_2_2;
                var_16 = temp_2_3;
block_10:
                func_002CE730(arg0);
                func_002A4920(var_16);
                var_2 = 0;
                if (temp_21 != 0) {
                    func_00299800(temp_21);
                    return 0;
                }
                /* Duplicate return node #14. Try simplifying control flow for better match */
                return var_2;
            }
            func_00299800(temp_2_2);
            goto block_13;
        }
        return 0xC;
    }
block_13:
    var_2 = 0x16;
    return var_2;
}

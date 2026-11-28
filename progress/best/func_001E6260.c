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

s32 func_001816F8();                                /* extern */
M2C_UNK func_00183AE8(s32, void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_001E6060(void *, s32, s32);                /* extern */
s32 func_002287C8(s32, s32);                        /* extern */
s32 func_00228A38(s32);                             /* extern */

s32 func_001E6260(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x970);
    if (temp_4 != 0) {
        if ((arg1 & 1) == 1) {
            var_2 = 0;
            if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x0C000000)) {
                var_2 = 0;
                if (func_00228A38(temp_4) != 0) {
                    if (func_002287C8(M2C_FIELD(arg0, s32 *, 0x970), M2C_FIELD(arg0, s32 *, 4)) == 0) {
                        goto block_5;
                    }
                    goto block_6;
                }
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_2;
        }
block_6:
        if (func_001816F8() != 1) {
            return func_001E6060(arg0, M2C_FIELD(arg0, s32 *, 0x970), arg1);
        }
        func_00183AE8(M2C_FIELD(arg0, s32 *, 0x970), arg0, -1, ((arg1 ^ 4) != 0) ? 4 : 5);
        var_2 = 3;
        return var_2;
    }
block_5:
    return 0;
}

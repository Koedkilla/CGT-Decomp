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

f32 func_001FABC8();                                /* extern */
s32 func_001FC7C0(void *);                          /* extern */
extern s8 D_0055F920;

s16 func_001F76E0(void *arg0) {
    s16 var_2;
    s32 *temp_3;
    s32 temp_17;
    u8 temp_3_2;

    temp_3 = M2C_FIELD(arg0, s32 **, 0x720);
    if (temp_3 != NULL) {
        if (*temp_3 == 1) {
            var_2 = 3;
            if (func_001FABC8() > 0.5f) {
                goto block_9;
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_2;
        }
        goto block_5;
    }
block_5:
    temp_3_2 = M2C_FIELD(arg0, u8 *, 0x11);
    temp_17 = temp_3_2 != D_0055F920;
    if ((temp_3_2 ^ D_0055F920) != 0) {
        var_2 = M2C_FIELD(arg0, s16 *, 0x11E6);
        if (var_2 == 0) {
            if (func_001FC7C0(arg0) == temp_17) {
                return 1;
            }
            goto block_9;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_2;
    }
block_9:
    var_2 = M2C_FIELD(arg0, s16 *, 0x11E6);
    return var_2;
}

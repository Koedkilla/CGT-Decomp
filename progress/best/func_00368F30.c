/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_004E7E08(void *);                          /* extern */
extern void *D_00645780;

s32 func_00368F30(void) {
    s32 temp_3;
    s32 var_2;

    var_2 = 1;
    if (M2C_FIELD(D_00645780, s32 *, 0x15C) == 0) {
        temp_3 = M2C_FIELD(D_00645780, s32 *, 0x148);
        if (temp_3 >= 0) {
            if (temp_3 < 2) {
                return M2C_FIELD(D_00645780, s32 *, 0x54) >= M2C_FIELD(D_00645780, s32 *, 0x50);
            }
            if (temp_3 != 2) {
                return 0;
            }
            return func_004E7E08(D_00645780);
        }
        var_2 = 0;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

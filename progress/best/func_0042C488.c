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

M2C_UNK func_004363A0(M2C_UNK *);                   /* extern */
s32 gs_gp_0042dcb8();                               /* extern */
extern M2C_UNK D_0060DDA8;

s32 func_0042C488(void **arg0) {
    s32 var_2;
    void *temp_3;

    if (arg0 != NULL) {
        temp_3 = *arg0;
        var_2 = 2;
        if (temp_3 != NULL) {
            var_2 = 0;
            if (M2C_FIELD(temp_3, s32 *, 0x108) == 0) {
                if (M2C_FIELD(temp_3, s32 *, 0x1F4) == 4) {
                    func_004363A0(&D_0060DDA8);
                    goto block_8;
                }
                return gs_gp_0042dcb8();
            }
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
block_8:
    var_2 = 2;
    return var_2;
}

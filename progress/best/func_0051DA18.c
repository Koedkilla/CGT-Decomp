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

M2C_UNK func_0051D6A8(M2C_UNK *);                   /* extern */
extern M2C_UNK D_00620FF8;

s32 func_0051DA18(void *arg0, s32 arg1, s32 *arg2) {
    s32 temp_2;
    s32 var_2;
    void *temp_2_2;

    switch (arg1) {                                 /* irregular */
    case 1:
        temp_2 = *arg2;
        if (temp_2 != 0) {
            temp_2_2 = M2C_FIELD(((temp_2 * 4) + arg0), void **, 0x2C);
            if (temp_2_2 != NULL) {
                var_2 = M2C_FIELD(temp_2_2, s32 *, 0x3C);
            } else {
                var_2 = -1;
            }
        } else {
            var_2 = 4;
        }
block_14:
        *arg2 = var_2;
        return 0;
    default:
        func_0051D6A8(&D_00620FF8);
        return -1;
    case 0:
        var_2 = M2C_FIELD(arg0, s32 *, 4);
        goto block_14;
    }
}

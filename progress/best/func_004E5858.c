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

M2C_UNK func_004D5B78(void *, void *);              /* extern */
s32 func_004DC3F0(s32);                             /* extern */
M2C_UNK func_004DC440();                            /* extern */
void *func_004E5608(s32, s32, M2C_UNK);             /* extern */
extern M2C_UNK D_007FC290;

s32 func_004E5858(s32 arg0, s32 arg1, s8 arg2) {
    s32 temp_16;
    s32 temp_4;
    s32 var_2;
    void *temp_2;

    temp_4 = (arg1 * 0x1C) + (arg0 * 0x70);
    if (M2C_FIELD((&D_007FC290 + temp_4), s32 *, 0x10) == 0) {
        var_2 = 0;
    } else {
        temp_16 = func_004DC3F0(temp_4);
        temp_2 = func_004E5608(arg0, arg1, 0);
        M2C_FIELD(temp_2, s8 *, 0x71) = arg2;
        func_004D5B78(temp_2, temp_2 + 0x7F);
        var_2 = 1;
        if (temp_16 == 1) {
            func_004DC440();
            var_2 = 1;
        }
    }
    return var_2;
}

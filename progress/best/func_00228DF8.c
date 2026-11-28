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

s32 func_00242928(s32);                             /* extern */
s32 func_0053F4F0(void *, M2C_UNK, void *);         /* extern */

s32 func_00228DF8(void *arg0) {
    s32 var_2;
    s32 var_4;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x20);
    var_2 = 0;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_6, void **, 0x78), void **, 0x44), s32 *, 0x24) == 6) {
        var_2 = 0;
        if ((s32) M2C_FIELD(temp_6, u8 *, 0x7E) > 0) {
            var_4 = 0;
            if (func_0053F4F0(arg0, 6, temp_6) > 0) {
                var_4 = *M2C_FIELD(arg0, s32 **, 0x7DC);
            }
            var_2 = func_00242928(var_4) == 0;
        }
    }
    return var_2;
}

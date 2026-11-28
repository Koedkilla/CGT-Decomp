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

M2C_UNK func_0012DAB0(void *, M2C_UNK);             /* extern */
s32 func_0012F158(void *);                          /* extern */
M2C_UNK func_0012F160(void *, f32);                 /* extern */

s32 func_00136208(void *arg0) {
    f32 var_f12;
    s32 var_2;
    s32 var_3;
    void *temp_2;

    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0xB4);
    var_3 = 0;
    if (temp_2 != NULL) {
        var_3 = M2C_FIELD(temp_2, s32 *, 0xC) == 2;
    }
    var_2 = 0;
    if (var_3 != 0) {
        var_f12 = 1.0f;
        if (M2C_FIELD(arg0, u8 *, 0xE4) & 0xC) {
            var_f12 = M2C_FIELD(arg0, f32 *, 0x50) * 0.008f;
        }
        func_0012F160(arg0, var_f12);
        if (func_0012F158(arg0) != 0) {
            func_0012DAB0(arg0, 6);
        }
        var_2 = 1;
    }
    return var_2;
}

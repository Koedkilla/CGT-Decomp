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

M2C_UNK func_00235918(void *, M2C_UNK, M2C_UNK, f32); /* extern */
f32 func_002426C8(void *, void *, s32);             /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_00199318(s32 arg0) {
    s32 temp_3;
    s32 var_4;
    s32 var_5;
    void *temp_2;
    void *temp_4;
    void *temp_5;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0) == 6)) {
        temp_4 = M2C_FIELD(temp_2, void **, 0x20);
        var_5 = 0;
        if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
            temp_3 = M2C_FIELD(temp_4, s32 *, 0xEC);
            if ((temp_3 == 7) || (temp_3 == 0x1D)) {
                var_5 = 1;
            }
        }
        if (var_5 != 1) {
            temp_5 = M2C_FIELD(temp_2, void **, 0x20);
            var_4 = 0;
            if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
                var_4 = ((M2C_FIELD(temp_5, s32 *, 0xEC) ^ 0x11) != 0) ? 0 : 1;
            }
            if (var_4 == 1) {
                func_00235918(temp_2, 0, 0, func_002426C8(temp_2, temp_5, 1));
            }
        } else {
            func_00235918(temp_2, 0, 0, 0.0f);
        }
    }
}

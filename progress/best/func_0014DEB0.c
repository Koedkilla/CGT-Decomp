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

M2C_UNK func_00166740(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0014DEB0(void *arg0) {
    M2C_UNK var_5;
    s32 temp_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x3E0);
    if ((temp_4 != NULL) && (M2C_FIELD(temp_4, s32 *, 0x970) == 0)) {
        temp_3 = M2C_FIELD(temp_4, s32 *, 0x784);
        if (temp_3 != 0) {
            var_5 = 0;
            if (temp_3 == 3) {
                goto block_6;
            }
            func_00166740(temp_4, 0, 1);
        } else {
            var_5 = 2;
block_6:
            func_00166740(temp_4, var_5, 1);
        }
    }
}

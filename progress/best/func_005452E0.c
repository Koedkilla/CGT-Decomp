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

M2C_UNK func_004BD8B8(s32);                         /* extern */

void func_005452E0(s32 arg1, void **arg2) {
    s32 temp_18;
    s32 var_16;
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_4 = *arg2;
    if (temp_4 != NULL) {
        var_16 = arg1 - 1;
        temp_18 = temp_4 - M2C_FIELD(temp_4, u8 *, -1);
        if (var_16 != 0xFFFFFFFF) {
            do {
                temp_3 = *arg2;
                var_16 -= 1;
                temp_2 = M2C_FIELD(temp_3, void **, 0x1C4);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0xC)(temp_3 + M2C_FIELD(temp_2, s16 *, 8), 2);
                *arg2 += 0x1D0;
            } while (var_16 != 0xFFFFFFFF);
        }
        if (temp_18 != 0) {
            func_004BD8B8(temp_18);
        }
        *arg2 = NULL;
    }
}

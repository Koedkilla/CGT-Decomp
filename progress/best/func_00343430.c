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

extern void *D_0063E1D0;

void func_00343430(void *arg0) {
    M2C_UNK (*temp_2)(void *, M2C_UNK);
    u32 var_16;
    u32 var_18;
    void *temp_4;

    var_16 = 0;
    var_18 = 0;
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
loop_2:
        temp_4 = M2C_FIELD(arg0, s32 *, 0) + (var_16 * 0xE0);
        D_0063E1D0 = temp_4;
        var_18 += 1;
        if (M2C_FIELD(temp_4, s32 *, 0xCC) == 0x63) {
            temp_2 = M2C_FIELD(temp_4, M2C_UNK (**)(void *, M2C_UNK), 0xB0);
            if (temp_2 != NULL) {
                temp_2(temp_4, 0x63);
            }
        }
        var_16 += 1;
        if ((var_18 < 0x2711U) && (var_16 < (u32) M2C_FIELD(arg0, u32 *, 8))) {
            goto loop_2;
        }
    }
}

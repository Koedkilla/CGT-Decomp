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

M2C_UNK func_001F8428(void *, M2C_UNK);             /* extern */

void func_00164DF8(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_4;
    s32 temp_16;
    s32 var_19;
    s32 var_20;
    u32 var_22;
    void **temp_2_2;
    void **var_17;
    void *temp_2;
    void *temp_2_3;

    var_17 = arg0 + 0x8C4;
    var_19 = 0;
    var_20 = 0;
    var_22 = 1;
    do {
        temp_16 = arg0 + 0x8C4;
        if (arg1 != 0) {
            temp_2 = *var_17;
            if ((temp_2 != NULL) && ((arg2 == 1) || !(((s32) M2C_FIELD(temp_2, s32 *, 0x10A0) >> 6) & 1))) {
                func_001F8428(temp_2, 0);
            }
        }
        temp_4 = temp_16 + var_20;
        temp_2_2 = temp_16 + var_19;
        var_20 += 4;
        var_19 += 4;
        var_17 += 4;
        if ((arg2 == 1) || ((temp_2_3 = *temp_2_2, (temp_2_3 != NULL)) && !(((s32) M2C_FIELD(temp_2_3, s32 *, 0x10A0) >> 6) & 1))) {
            *temp_4 = 0;
        }
        var_22 += 1;
    } while (var_22 < 4U);
}

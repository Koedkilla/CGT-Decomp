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

M2C_UNK func_004CC238(u32, void *, u8 *, u8 *, void *); /* extern */

void func_002B0C38(void *arg0, void *arg1, u8 *arg2) {
    s8 *var_4;
    u32 temp_8;
    u8 *var_6;
    u8 *var_7;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_3;
    void *temp_5;
    void *temp_8_2;

    temp_2 = M2C_FIELD(arg0, u8 *, 0);
    temp_8 = arg1 + *arg2;
    M2C_FIELD(arg1, u8 *, 0) = temp_2;
    temp_5 = arg1 + temp_2;
    var_4 = arg1 + 1;
    temp_8_2 = ((u32) temp_5 < temp_8) ? temp_5 : (void *) temp_8;
    var_6 = arg2 + 2;
    var_7 = arg0 + 1 + 1;
    M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 1);
loop_2:
    var_4 += 1;
    if ((u32) var_4 < (u32) temp_8_2) {
        temp_2_2 = *var_7;
        temp_3 = *var_6;
        var_7 += 1;
        var_6 += 1;
        *var_4 = temp_2_2 & temp_3;
        goto loop_2;
    }
    if ((u32) var_4 < (u32) temp_5) {
        func_004CC238((u32) var_4, temp_5, var_6, var_7, temp_8_2);
    }
}

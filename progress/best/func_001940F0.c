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

extern M2C_UNK D_0062C010;
extern M2C_UNK D_0062C014;

void func_001940F0(s32 arg0) {
    s32 *temp_5;
    s32 temp_3;
    u32 var_6;

    var_6 = 0;
    if (M2C_FIELD(&D_0062C014, s32 *, 0) == arg0) {
        M2C_FIELD(&D_0062C014, s32 *, -4) = 0;
        M2C_FIELD(&D_0062C014, s32 *, 0) = 0;
        return;
    }
loop_3:
    var_6 = (var_6 + 1) & 0xFF;
    temp_3 = var_6 * 8;
    if (var_6 < 4U) {
        temp_5 = temp_3 + &D_0062C014;
        if (*temp_5 == arg0) {
            *(temp_3 + &D_0062C010) = 0;
            *temp_5 = 0;
        } else {
            goto loop_3;
        }
    }
}

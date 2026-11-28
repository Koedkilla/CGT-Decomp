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

extern s32 D_00562130;
extern M2C_UNK D_008335E0;

void func_0035FF10(void) {
    s32 *temp_6;
    s32 temp_2;
    u32 var_5;

    var_5 = 0;
    do {
        temp_6 = (var_5 * 4) + &D_008335E0;
        temp_2 = 1 << var_5;
        var_5 += 1;
        if (!(D_00562130 & temp_2)) {
            *temp_6 = 0;
        }
    } while (var_5 < 8U);
}

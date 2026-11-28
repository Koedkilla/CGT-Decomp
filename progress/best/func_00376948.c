/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00375C48(s32, M2C_UNK);                /* extern */
M2C_UNK func_00378EB8();                            /* extern */
extern M2C_UNK D_00646F80;

void func_00376948(void) {
    s32 *temp_3;
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    func_00378EB8();
    do {
        temp_3 = (var_16 * 4) + &D_00646F80;
        var_16 += 1;
        temp_2 = *temp_3;
        if (temp_2 != 0) {
            func_00375C48(temp_2, 3);
        }
    } while (var_16 <= 0);
}

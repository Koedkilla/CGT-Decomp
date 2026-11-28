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

u32 func_002A09D8();                                /* extern */
extern M2C_UNK D_006361D9;

void *func_002C75C8(void) {
    s32 var_8;
    s8 *var_4;
    s8 *var_4_2;
    u32 temp_2;
    u32 temp_3;
    u32 temp_lo;
    u32 temp_lo_2;
    u32 var_6;

    temp_2 = func_002A09D8();
    var_4 = &D_006361D9 - 1;
    *var_4 = 0;
    var_6 = temp_2;
    var_8 = 4;
    do {
        temp_3 = var_6 & 0xFF;
        if (0xA == 0) {
            M2C_BREAK(0);
        }
        temp_lo = temp_3 / 10U;
        var_4_2 = var_4 - 1;
        *var_4_2 = (temp_3 % 10U) + 0x30;
        if (0xA == 0) {
            M2C_BREAK(0);
        }
        if (temp_lo != 0) {
            temp_lo_2 = temp_lo / 10U;
            if (0xA == 0) {
                M2C_BREAK(0);
            }
            var_4_2 -= 1;
            *var_4_2 = (temp_lo % 10U) + 0x30;
            if (0xA == 0) {
                M2C_BREAK(0);
            }
            if (temp_lo_2 != 0) {
                var_4_2 -= 1;
                *var_4_2 = temp_lo_2 + 0x30;
            }
        }
        var_4 = var_4_2 - 1;
        var_6 = var_6 >> 8;
        var_8 -= 1;
        *var_4 = 0x2E;
    } while (var_8 > 0);
    return var_4 + 1;
}

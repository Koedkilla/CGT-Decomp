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

M2C_UNK func_00375C48(s32, M2C_UNK);                /* extern */
M2C_UNK func_003763E8(void *);                      /* extern */
M2C_UNK func_00376948();                            /* extern */
M2C_UNK func_00378EB8();                            /* extern */
extern M2C_UNK D_00646B00;
extern M2C_UNK D_00646F80;

void func_00375630(void) {
    s32 *temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 var_16;
    s32 var_17;

    var_17 = 0;
    func_00378EB8();
    do {
        temp_16 = (var_17 * 4) + &D_00646F80;
        temp_4 = *temp_16;
        if (temp_4 != 0) {
            func_00375C48(temp_4, 3);
        }
        var_17 += 1;
        *temp_16 = 0;
    } while (var_17 <= 0);
    var_16 = 0;
    do {
        temp_2 = var_16 * 0x120;
        var_16 += 1;
        func_003763E8(temp_2 + &D_00646B00);
    } while (var_16 < 4);
    func_00376948();
}

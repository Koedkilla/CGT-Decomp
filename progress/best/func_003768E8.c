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

s32 func_00375B60(s32, M2C_UNK);                    /* extern */
M2C_UNK func_00378EB8();                            /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_00646F80;

void func_003768E8(void) {
    s32 *temp_16;
    s32 var_17;

    var_17 = 0;
    func_00378EB8();
    do {
        temp_16 = (var_17 * 4) + &D_00646F80;
        var_17 += 1;
        *temp_16 = func_00375B60(func_004BD7E0(0x44, 0xF), 0x8000);
    } while (var_17 <= 0);
}

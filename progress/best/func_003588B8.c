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

M2C_UNK func_004BCD18(void *, void *);              /* extern */
extern M2C_UNK D_00561720;
extern M2C_UNK D_00643C40;

void func_003588B8(void) {
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
loop_1:
    temp_2 = var_16 * 0x18;
    var_16 += 1;
    func_004BCD18(temp_2 + &D_00643C40, temp_2 + &D_00561720);
    if (var_16 < 0x10) {
        goto loop_1;
    }
}

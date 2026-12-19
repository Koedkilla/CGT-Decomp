/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_004CB020();                            /* extern */
s32 func_004CB030();                                /* extern */
extern s32 D_0057B330;
extern s32 D_0057B334;
extern M2C_UNK D_007F2CA0;
extern M2C_UNK D_007F34A0;

void func_004BD9D0(void) {
    s32 temp_3;
    s32 temp_4;
    u32 var_16;
    u32 var_16_2;

    var_16 = 0;
    func_004CB020();
    do {
        temp_3 = var_16 * 4;
        var_16 += 1;
        *(temp_3 + &D_007F2CA0) = (f32) (func_004CB030() >> 0x10) * 0.000030517578f;
    } while (var_16 < 0x200U);
    var_16_2 = 0;
    D_0057B330 = 0;
    do {
        temp_4 = var_16_2 * 4;
        var_16_2 += 1;
        *(temp_4 + &D_007F34A0) = func_004CB030();
    } while (var_16_2 < 0x200U);
    D_0057B334 = 0;
}

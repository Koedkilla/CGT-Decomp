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

M2C_UNK func_0046ECC8(s32, s32, f32);               /* extern */
extern s32 D_0056CB90;

void func_00481BF0(void *arg0, s32 arg1, f32 fparg0) {
    M2C_UNK (*temp_2)(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    f32 var_f12;
    s32 var_5;

    var_f12 = fparg0;
    var_5 = 0;
    if (arg1 != 0x114) {
        var_5 = M2C_FIELD((D_0056CB90 + (arg1 * 4)), s32 *, 0x81C);
    }
    if (var_f12 <= 0.0f) {
        var_f12 = 0.00001f;
    }
    func_0046ECC8(M2C_FIELD(arg0, s32 *, 0x344), var_5, var_f12);
    temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK), 0x358);
    if (temp_2 != NULL) {
        temp_2(M2C_FIELD(arg0, s32 *, 0x35C), arg1, 0, 1, 0x3E4CCCCD);
    }
}

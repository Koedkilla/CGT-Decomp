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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_00614710;
extern M2C_UNK D_00614720;
extern M2C_UNK D_00618839;

s32 gs_chat_0045ef90(s8 *arg0, s32 arg1) {
    s32 var_5;
    s8 *var_16;
    s8 temp_3;
    s8 var_4;

    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0x99, &D_00614710);
    }
    if (*arg0 == 0) {
        func_003543E8(&D_006146D0, 0x99, &D_00614720);
    }
    var_4 = *arg0;
    var_5 = 0;
    var_16 = arg0 + 1;
    if (var_4 != 0) {
        do {
            temp_3 = !(*(var_4 + &D_00618839) & 1) ? var_4 : (var_4 + 0x20);
            var_4 = *var_16;
            var_5 += temp_3;
            var_16 += 1;
        } while (var_4 != 0);
    }
    return var_5 % arg1;
}

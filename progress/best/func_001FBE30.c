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

s32 func_0035A0B0(s32, s32);                        /* extern */
M2C_UNK func_0035C640(s32, s32);                    /* extern */
M2C_UNK func_0035C6D8(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0035C790(s32, s32);                    /* extern */
extern M2C_UNK D_00554428;
extern s32 D_0055F988;

void func_001FBE30(s32 arg0, s32 arg1) {
    M2C_UNK *var_18;
    s32 temp_16;
    s32 var_16;
    s32 var_17;
    s32 var_17_2;
    s32 var_4;

    if (arg1 != 0) {
        var_17 = arg0 + 0xA50;
        var_18 = &D_00554428;
        do {
            temp_16 = func_0035A0B0(arg1, (s32) var_18);
            func_0035C6D8(var_17, D_0055F988, 0x3F000000);
            if (temp_16 != 0) {
                func_0035C640(var_17, temp_16);
                func_0035C790(var_17, D_0055F988);
            } else {
                func_0035C6D8(var_17, D_0055F988, 0x3F000000);
            }
            var_18 += 0xA;
            var_17 += 0x110;
        } while ((s32) var_18 < (s32) (&D_00554428 + 0x14));
        return;
    }
    var_16 = arg0 + 0xA50;
    var_17_2 = 1;
    var_4 = var_16;
    do {
        var_16 += 0x110;
        var_17_2 -= 1;
        func_0035C6D8(var_4, D_0055F988, 0x3F000000);
        var_4 = var_16;
    } while (var_17_2 >= 0);
}

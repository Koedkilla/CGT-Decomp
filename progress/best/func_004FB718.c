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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C7E28(void *, s32, M2C_UNK);        /* extern */
s32 func_004FB868(M2C_UNK *, s32, s32, s32, s32);   /* extern */
extern M2C_UNK D_0080B418;
extern M2C_UNK D_0080B478;

s32 func_004FB718(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_2;

    func_004C7374(&D_0080B418, 0, 0x5C);
    func_004C7374(&D_0080B478, 0, 0xAF20);
    func_004C7E28(&D_0080B418 + 4, arg0, 0x10);
    if (arg1 != 0) {
        func_004C7E28(&D_0080B478 + 0x6709, arg1, 0x100);
    }
    M2C_FIELD(&D_0080B478, s8 *, 0x680A) = 1;
    M2C_FIELD(&D_0080B418, M2C_UNK **, 0x14) = &D_0080B478;
    M2C_FIELD(&D_0080B418, s32 *, 0x40) = -1;
    M2C_FIELD(&D_0080B478, s8 *, 0x6809) = 0;
    var_2 = func_004FB868(&D_0080B418, arg2, arg3, arg4, arg5);
    if (var_2 < 0) {
        switch (M2C_FIELD(&D_0080B418, s32 *, 0x50)) {
        case -1:
            var_2 = -1;
            break;
        case -2:
            var_2 = -2;
            break;
        case -3:
            var_2 = -3;
            break;
        case -5:
            var_2 = -5;
            break;
        case -6:
            var_2 = -6;
            break;
        default:
            var_2 = -0x3E7;
            break;
        }
    }
    return var_2;
}

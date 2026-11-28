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

M2C_UNK func_0035AFC0(s32, s32);                    /* extern */
M2C_UNK func_0035C588(s32);                         /* extern */
M2C_UNK func_0035C610(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_00554428;

void func_001FBDC0(s32 arg0) {
    M2C_UNK *var_17;
    s32 var_16;

    var_17 = &D_00554428;
    var_16 = arg0 + 0xA50;
    do {
        func_0035C588(var_16);
        func_0035AFC0(var_16, (s32) var_17);
        var_17 += 0xA;
        func_0035C610(var_16, 1);
        var_16 += 0x110;
    } while ((s32) var_17 < (s32) (&D_00554428 + 0x14));
}

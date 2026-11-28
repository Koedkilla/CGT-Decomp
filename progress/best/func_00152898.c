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

s32 func_001518F0();                                /* extern */
s32 func_004A5D20();                                /* extern */
s32 func_005390E0(M2C_UNK *);                       /* extern */
extern u8 D_00551F40;
extern M2C_UNK D_0062B940;

void func_00152898(s32 *arg0) {
    s32 var_17;

    *arg0 = func_001518F0();
    if (func_004A5D20() == 1) {
        var_17 = 0;
        if ((func_005390E0(&D_0062B940) == 0x1C) || (func_005390E0(&D_0062B940) == 0x1A) || (func_005390E0(&D_0062B940) == 0x27) || (func_005390E0(&D_0062B940) == 0x18) || (func_005390E0(&D_0062B940) == 0x2C) || (func_005390E0(&D_0062B940) == 0x19)) {
            var_17 = 1;
        }
        if (var_17 == 1) {
            D_00551F40 = var_17 - D_00551F40;
        }
    }
}

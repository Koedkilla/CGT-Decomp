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

M2C_UNK func_004D5560(M2C_UNK);                     /* extern */
M2C_UNK func_004D7B10(M2C_UNK *);                   /* extern */
M2C_UNK func_004D8398(M2C_UNK);                     /* extern */
s32 func_004D89E0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern s32 D_0057D9C0;
extern s32 D_0057D9C4;
extern M2C_UNK D_0061B6C8;
extern M2C_UNK D_007FDDC0;

s32 func_004F16D8(void) {
    s32 var_2;

    func_004D8398(0);
loop_1:
    var_2 = 0x2710;
    if (func_004D89E0(&D_007FDDC0, 0x80000701, 0) < 0) {
        func_004D7B10(&D_0061B6C8);
        return -1;
    }
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    if (M2C_FIELD(&D_007FDDC0, s32 *, 0x24) != 0) {
        D_0057D9C0 = 0;
        D_0057D9C4 = 0;
        func_004D5560(0);
        return 0;
    }
    goto loop_1;
}

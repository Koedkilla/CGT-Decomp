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

s32 func_001817A8();                                /* extern */
M2C_UNK func_003199E0(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern s32 D_0054EF6C;
extern void *D_005627C8;
extern M2C_UNK func_0010AAF8;

void func_0010ABA0(s32 arg0) {
    s32 var_5;

    D_0054EF6C = arg0;
    var_5 = 1;
    if (func_001817A8() != 1) {
        var_5 = ((M2C_FIELD(D_005627C8, s32 *, 0xCC) ^ 1) != 0) ? 0 : 1;
    }
    if (((var_5 ^ 1) != 0) || (arg0 != 0)) {
        func_003199E0(D_0055F9C0, -1, &func_0010AAF8, 1);
    }
}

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

M2C_UNK func_001299F8(s32);                         /* extern */
M2C_UNK func_00129A90(s32);                         /* extern */
s32 func_00480560(s32);                             /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
s32 *func_004BD800(M2C_UNK, M2C_UNK);               /* extern */
extern s32 D_00551528;
extern s32 *D_0055152C;
extern s32 D_00551530;
extern s32 D_006233B0;

void func_001292E0(void) {
    s32 *temp_2;
    s32 temp_19;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_2;

    var_17 = 0xF;
    temp_2 = func_004BD800(0x2A10, 0x32);
    temp_19 = temp_2 + 0x10;
    *temp_2 = 0x10;
    var_16 = temp_19;
    do {
        var_17 -= 1;
        func_001299F8(var_16);
        var_16 += 0x2A0;
    } while (var_17 != -1);
    D_00551528 = temp_19;
    var_17_2 = 0;
    var_16_2 = 0xF;
    D_0055152C = func_004BD800(0x24C00, 0x32);
    do {
        var_16_2 -= 1;
        func_00129A90(D_00551528 + var_17_2);
        var_17_2 += 0x2A0;
    } while (var_16_2 >= 0);
    var_2 = 0x92E;
    do {
        var_2 -= 1;
    } while (var_2 >= 0);
    D_00551530 = 0;
    D_006233B0 = func_00480560(func_004BD7E0(0x3D0, 0x32));
}

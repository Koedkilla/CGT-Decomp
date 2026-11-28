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

M2C_UNK func_00376EB8(s32 *, M2C_UNK, s32, s32);    /* extern */
M2C_UNK func_0038E9F8(s32 *);                       /* extern */
M2C_UNK func_0038EA28(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_0038FE40(s32 *);                       /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */
extern s32 *D_0055F9E0;
extern s32 *D_005628B0;
extern s32 D_00652260;
extern s32 D_00652264;

s32 func_0038FEA8(s32 arg0) {
    s32 sp30;
    s32 *temp_20;
    s32 *temp_2;
    s32 *var_17;
    s32 var_18;

    func_00376EB8(&sp30, 4, 1, arg0);
    var_18 = sp30 - 1;
    temp_2 = func_004BD800((sp30 * 0x14) + 0x10, 0x31);
    temp_20 = temp_2 + 0x10;
    *temp_2 = sp30;
    var_17 = temp_20;
    if (sp30 != 0) {
        do {
            var_18 -= 1;
            func_0038E9F8(var_17);
            var_17 += 0x14;
        } while (var_18 != -1);
    }
    D_0055F9E0 = temp_20;
    func_00376EB8(D_0055F9E0, 1, sp30 * 0x14, arg0);
    func_00376EB8(&D_00652260, 4, 1, arg0);
    func_00376EB8(&D_00652264, 4, 1, arg0);
    D_005628B0 = D_0055F9E0;
    func_0038FE40(D_0055F9E0);
    func_0038EA28(D_0055F9E0, 1);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x7($a6) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, ($a6) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($a3) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($a3) */);
    return 1;
}

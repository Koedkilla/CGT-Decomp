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

M2C_UNK func_00367DA8(M2C_UNK);                     /* extern */
s32 func_00368E00(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_00368EB0(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_00368F30();                                /* extern */
M2C_UNK func_004D5190(M2C_UNK);                     /* extern */
M2C_UNK func_004D5200(s32 *);                       /* extern */
M2C_UNK func_004DC3F0();                            /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_00561670;
extern u32 D_00562290;
extern s32 D_00562298;
extern s32 D_005622A0;
extern s32 D_005622A4;
extern M2C_UNK D_006443F8;
extern s32 D_00645400;
extern M2C_UNK func_0036AB18;

void func_003666D0(s32 *arg0) {
    s32 *var_4;
    s32 var_17;

    var_4 = arg0;
loop_1:
    func_004D5200(var_4);
    var_17 = 1;
    D_00645400 = 1;
    D_00562290 = 0;
    D_00562298 = 0;
    if (D_00561670 == 0) {
loop_2:
        func_004DC3F0();
        D_00562290 += 1;
        func_004DC440();
loop_4:
        if ((u32) D_00562290 >= 2U) {
            func_00367DA8(0x3C);
            func_004D5190(0x3C);
            goto loop_4;
        }
        func_004D5190(0x3C);
        if (D_005622A0 == 1) {
            D_005622A0 = 0;
        } else {
            var_17 = ((func_00368F30() ^ 1) == 0) ? 0 : var_17;
            if ((var_17 == 1) && (D_005622A4 == 0)) {
                var_17 = func_00368E00(&D_006443F8, 0x2800);
            }
            if (var_17 == 0) {
                D_00645400 = 0;
            }
            func_00368EB0(&func_0036AB18, 0);
        }
        if ((var_17 == 1) && (D_00562298 == 0) && (D_00561670 == 0)) {
            goto loop_2;
        }
    }
    var_4 = &D_00562298;
    if (D_00562298 == 1) {
        D_00562298 = 0;
        goto loop_1;
    }
    goto loop_1;
}

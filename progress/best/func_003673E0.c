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

s32 func_003EAC40();                                /* extern */
M2C_UNK func_004D5170(s32, M2C_UNK);                /* extern */
s32 func_004D51D0();                                /* extern */
M2C_UNK func_004D5200();                            /* extern */
M2C_UNK func_004DC3F0();                            /* extern */
M2C_UNK func_004DC440(s32 *);                       /* extern */
extern void *D_0055F930;
extern s32 D_00562264;
extern s32 D_0056226C;
extern s32 D_00562270;
extern s32 D_005622A0;
extern u32 D_005622E4;
extern s32 D_006443F4;

void func_003673E0(void) {
    s32 temp_2_2;
    s32 temp_5;
    s32 var_17;
    u32 temp_2;

    var_17 = 2;
    func_004DC3F0();
    if (func_003EAC40() == 0) {
        temp_5 = M2C_FIELD(D_0055F930, s32 *, 0x2F4);
        if (temp_5 == 1) {
            temp_2 = D_005622E4 + 1;
            D_005622E4 = temp_2;
            if (temp_2 >= 5U) {
                D_005622E4 = 0;
                D_005622A0 = temp_5;
                var_17 = 4;
            }
        }
    }
    D_00562270 = D_00562264 + var_17;
    temp_2_2 = func_004D51D0();
    D_0056226C = 1;
    D_006443F4 = temp_2_2;
    func_004DC440(&D_0056226C);
    func_004D5170(D_006443F4, 0x3C);
    func_004D5200();
}

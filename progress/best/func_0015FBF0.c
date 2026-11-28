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

M2C_UNK func_0015FDE8();                            /* extern */
M2C_UNK func_0015FDF8();                            /* extern */
M2C_UNK func_0019C8DC(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_001A9110(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
s32 ovl_netgui_a_func_001A94F0(M2C_UNK *);          /* extern */
extern M2C_UNK D_F63B80;
extern M2C_UNK D_F63BA8;
extern M2C_UNK D_F63BD0;
extern M2C_UNK D_F66C00;
extern M2C_UNK D_FFFF;
extern M2C_UNK func_00330398;

void func_0015FBF0(void) {
    M2C_UNK *var_2;
    M2C_UNK *var_2_2;
    M2C_UNK *var_2_3;

    M2C_FIELD(&func_00330398, s32 *, 0x394) = -1;
    func_0019C8DC(&D_F66C00, 0, 0x100);
loop_4:
    if (func_001A9110(&D_F63B80, 0x80001001, 1) < 0) {
loop_5:
        goto loop_5;
    }
    do {

    } while (ovl_netgui_a_func_001A94F0(&D_F63B80) != 0);
    if (M2C_FIELD(&D_F63B80, s32 *, 0x24) != 0) {
loop_13:
        if (func_001A9110(&D_F63BA8, 0x80001002, 1) < 0) {
loop_14:
            goto loop_14;
        }
        do {

        } while (ovl_netgui_a_func_001A94F0(&D_F63BA8) != 0);
        if (M2C_FIELD(&D_F63BA8, s32 *, 0x24) != 0) {
loop_22:
            if (func_001A9110(&D_F63BD0, 0x80001003, 1) < 0) {
loop_23:
                goto loop_23;
            }
            do {

            } while (ovl_netgui_a_func_001A94F0(&D_F63BD0) != 0);
            var_2 = &D_FFFF;
            if (M2C_FIELD(&D_F63BD0, s32 *, 0x24) != 0) {
                func_0015FDE8();
                func_0015FDF8();
                return;
            }
            do {

            } while (var_2 != (M2C_UNK *)-1);
            goto loop_22;
        }
        var_2_2 = &D_FFFF;
        do {

        } while (var_2_2 != (M2C_UNK *)-1);
        goto loop_13;
    }
    var_2_3 = &D_FFFF;
    do {

    } while (var_2_3 != (M2C_UNK *)-1);
    goto loop_4;
}

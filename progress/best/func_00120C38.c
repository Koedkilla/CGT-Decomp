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

M2C_UNK func_001A8090(void *, s32);                 /* extern */
s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */
extern M2C_UNK D_F45D00;
extern M2C_UNK D_F45DA0;
extern M2C_UNK D_F45E00;
extern M2C_UNK D_F45E40;
extern M2C_UNK func_00121200;
extern M2C_UNK func_00324EE0;
extern M2C_UNK func_00377638;

s32 func_00120C38(s32 arg0) {
    s32 temp_2;
    s32 var_2;

    var_2 = -1;
    if (M2C_FIELD(&func_00324EE0, s32 *, 0x80) != -1) {
        ovl_netgui_a_func_001A5620(M2C_FIELD(&func_00324EE0, s32 *, 0x80));
        temp_2 = func_001A92F0(&D_F45DA0, 1, 1, &D_F45E00, 0x10, &D_F45E40, 0x90, &func_00121200, 0);
        if (temp_2 != 0) {
            func_001A8090(&func_00377638 + 0xA0, temp_2);
            var_2 = -2;
        } else {
            var_2 = 0;
            M2C_FIELD(&D_F45D00, s32 *, 0x98) = arg0;
            M2C_FIELD(&D_F45D00, s32 *, 0x90) = 1;
        }
    }
    return var_2;
}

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
s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */
extern M2C_UNK D_F45DA0;
extern M2C_UNK D_F45E40;
extern M2C_UNK func_00121200;
extern M2C_UNK func_00324EE0;
extern M2C_UNK func_00377638;

s32 func_00121DF0(u8 arg0) {
    s32 temp_2;
    s32 var_2;
    void *temp_3;

    var_2 = -1;
    if (M2C_FIELD(&func_00324EE0, s32 *, 0x80) != -1) {
        if (arg0 >= (u32) *(u32 *)0xF45D00) {
            return -0xB;
        }
        *(u8 *)0xF45E00 = arg0;
        ovl_netgui_a_func_001A5620(M2C_FIELD(&func_00324EE0, s32 *, 0x80));
        temp_2 = func_001A92F0(&D_F45DA0, 6, 1, 0xF40000, 0x10, &D_F45E40, 0, &func_00121200, 0);
        if (temp_2 != 0) {
            func_001A8090(&func_00377638 + 0xC8, temp_2);
            return -2;
        }
        var_2 = 0;
        temp_3 = *(u32 *)0xF40004 + (arg0 * 0x38);
        M2C_FIELD(temp_3, s32 *, 0x34) = 0;
        M2C_FIELD(temp_3, s32 *, 0x10) = 0;
        M2C_FIELD(temp_3, s32 *, 0x14) = 0;
        M2C_FIELD(temp_3, s16 *, 0x20) = 0;
        M2C_FIELD(temp_3, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_3, s32 *, 0x30) = 0;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

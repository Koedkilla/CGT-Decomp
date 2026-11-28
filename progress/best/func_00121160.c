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

s32 func_00121210();                                /* extern */
M2C_UNK func_001A5600(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */
s32 ovl_netgui_a_func_001A94F0(M2C_UNK *);          /* extern */
extern M2C_UNK D_F45DA0;
extern M2C_UNK func_00324EE0;

s32 func_00121160(s32 arg0, s32 *arg1) {
    s32 var_2;

    var_2 = -1;
    if (M2C_FIELD(&func_00324EE0, s32 *, 0x80) != -1) {
        switch (arg0) {                             /* irregular */
        case 0:
            ovl_netgui_a_func_001A5620(M2C_FIELD(&func_00324EE0, s32 *, 0x80));
            *arg1 = func_00121210();
            func_001A5600(M2C_FIELD(&func_00324EE0, s32 *, 0x80));
block_9:
            var_2 = 0;
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_2;
        case 1:
            if (ovl_netgui_a_func_001A94F0(&D_F45DA0) != 0) {
                return 1;
            }
            *arg1 = func_00121210();
            goto block_9;
        default:
            return -0xB;
        }
    } else {
        return var_2;
    }
}

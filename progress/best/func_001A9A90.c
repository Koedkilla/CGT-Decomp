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

M2C_UNK func_001A5600(s32, M2C_UNK *, void *);      /* extern */
M2C_UNK func_001A9A20();                            /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */
extern M2C_UNK D_F82700;
extern M2C_UNK func_0033AFA8;

s32 func_001A9A90(void) {
    M2C_UNK *var_5;
    s32 temp_4;
    s32 var_16;
    void *temp_3;

    var_16 = 0;
    func_001A9A20();
    ovl_netgui_a_func_001A5620(M2C_FIELD(&func_0033AFA8, s32 *, 0x2E8));
    var_5 = &D_F82700;
    temp_3 = &D_F82700 + 0x200;
    if ((u32) &D_F82700 < (u32) temp_3) {
        do {
            temp_4 = M2C_FIELD(var_5, s32 *, 4);
            var_5 += 0x10;
            var_16 = (temp_4 != 0) ? (var_16 + 1) : var_16;
        } while ((u32) var_5 < (u32) temp_3);
    }
    func_001A5600(M2C_FIELD(&func_0033AFA8, s32 *, 0x2E8), var_5, temp_3);
    return var_16;
}

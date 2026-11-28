/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0010B7F0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0010B8E8(M2C_UNK *);                   /* extern */
M2C_UNK func_0010E360(s32);                         /* extern */
M2C_UNK func_001A5420();                            /* extern */
M2C_UNK func_001A5490(s32);                         /* extern */
M2C_UNK func_001A55F0(s32);                         /* extern */
M2C_UNK func_001A5600(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */
extern M2C_UNK D_006236B0;
extern M2C_UNK D_00623821;
extern M2C_UNK D_F3F780;
extern M2C_UNK func_0037FCF8;

void func_0010E2B0(void) {
    s32 var_4;

    if (M2C_FIELD(&D_00623821, s32 *, 0x17) == 0) {
        var_4 = M2C_FIELD(&func_0037FCF8, s32 *, 0x124);
        do {
            if (var_4 != 0) {
                ovl_netgui_a_func_001A5620(var_4);
            }
            ovl_netgui_a_func_001A5620(M2C_FIELD(&D_00623821, s32 *, 0xF));
            if (M2C_FIELD(&D_F3F780, s32 *, 0xC) != 0) {
                func_0010E360(M2C_FIELD(&D_F3F780, s32 *, -0x880));
                func_0010B7F0(&D_F3F780, 0);
            }
            func_001A5600(M2C_FIELD(&D_00623821, s32 *, 0xF));
            func_001A5490(M2C_FIELD(&D_00623821, s32 *, 0x13));
            var_4 = M2C_FIELD(&D_006236B0, s32 *, 0x16C);
        } while (M2C_FIELD(&D_00623821, s32 *, 0x17) == 0);
    }
    func_001A55F0(M2C_FIELD(&D_00623821, s32 *, 0xF));
    func_0010B8E8(&D_F3F780);
    func_001A5420();
}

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

M2C_UNK func_001A5600(s32);                         /* extern */
M2C_UNK func_001A9A20();                            /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */
extern M2C_UNK D_F82700;
extern M2C_UNK func_0033AFA8;

void *func_001A9C88(u32 arg0) {
    func_001A9A20();
    ovl_netgui_a_func_001A5620(M2C_FIELD(&func_0033AFA8, s32 *, 0x2E8));
    if (arg0 >= 0x20U) {
        func_001A5600(M2C_FIELD(&func_0033AFA8, s32 *, 0x2E8));
        return NULL;
    }
    func_001A5600(M2C_FIELD(&func_0033AFA8, s32 *, 0x2E8));
    return (arg0 * 0x10) + &D_F82700;
}

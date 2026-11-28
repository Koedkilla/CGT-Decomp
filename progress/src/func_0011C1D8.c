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

M2C_UNK func_0011C248(s32, M2C_UNK);                /* extern */
M2C_UNK ovl_netgui_a_func_0011C308(s32);            /* extern */
extern s32 D_0054F570;

void func_0011C1D8(void) {
    if (D_0054F570 != 0) {
        ovl_netgui_a_func_0011C308(D_0054F570);
        if (D_0054F570 != 0) {
            func_0011C248(D_0054F570, 3);
        }
        D_0054F570 = 0;
    }
}

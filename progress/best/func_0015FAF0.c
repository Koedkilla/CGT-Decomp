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

s32 ovl_netgui_a_func_0019B8A8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_F63B38;

s32 func_0015FAF0(void) {
    if (ovl_netgui_a_func_0019B8A8(1, &D_F63B38, 0xF60000) != 0) {
        if (*(s32 *)0xF63B3C == 0) {
            *(s32 *)0xF63B44 = 0;
            return 1;
        }
        *(s32 *)0xF63B44 = 1;
        return 1;
    }
    return 0;
}

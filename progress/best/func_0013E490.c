/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK ovl_netgui_a_func_00166578(M2C_UNK, M2C_UNK); /* extern */

void func_0013E490(void *arg0) {
    s32 temp_3;
    void *temp_2;

    ovl_netgui_a_func_00166578(3, 1);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x444);
    if ((temp_3 != 2) && (temp_3 != 3) && ((M2C_FIELD(arg0, u16 *, 0x430) ^ 0xFFFF) == 0)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 2);
    }
}

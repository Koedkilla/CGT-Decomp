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

s32 func_001057B0(M2C_UNK, M2C_UNK *);              /* extern */
s32 func_001AD6E0(s32);                             /* extern */
M2C_UNK ovl_netgui_a_func_001AD868(M2C_UNK *, s32); /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK D_F2E400;

void func_00105298(void) {
    s32 temp_2;

    temp_2 = func_001AD6E0(func_001057B0(0x9080, &D_F2E400));
    M2C_FIELD(&D_00623821, s32 *, 0x183) = temp_2;
    if (temp_2 != 0) {
        ovl_netgui_a_func_001AD868(&D_F2E400, temp_2);
    }
}

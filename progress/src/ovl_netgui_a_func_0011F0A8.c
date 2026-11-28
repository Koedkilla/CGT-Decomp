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

extern M2C_UNK func_00323168;

s32 ovl_netgui_a_func_0011F0A8(s32 arg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(&func_00323168, s32 *, 0x1DC);
    M2C_FIELD(&func_00323168, s32 *, 0x1DC) = arg0;
    return temp_2;
}

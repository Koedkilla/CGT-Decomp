/* machine draft (m2c), tried by autopilot */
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

extern M2C_UNK D_F7F240;

M2C_UNK *ovl_netgui_a_func_001A68C0(s32 arg0) {
    void *temp_4;

    M2C_FIELD(&D_F7F240, s32 *, -0xDC0) = arg0;
    temp_4 = &D_F7F240 + 0x10;
    M2C_FIELD(&D_F7F240, void **, 8) = temp_4;
    M2C_FIELD(&D_F7F240, s32 *, 4) = 0;
    M2C_FIELD(&D_F7F240, void **, 0xC) = temp_4;
    return &D_F7F240;
}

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

void *func_00118FB0();                              /* extern */
s32 func_001A52C0(M2C_UNK, s32, M2C_UNK);           /* extern */
M2C_UNK func_001A60C0(M2C_UNK);                     /* extern */
M2C_UNK func_001A6128(M2C_UNK);                     /* extern */
M2C_UNK ovl_netgui_a_func_001A52E0(M2C_UNK, s32);   /* extern */

s32 func_0011A2B0(s32 arg0) {
    s32 temp_18;
    void *temp_16;

    temp_16 = func_00118FB0();
    temp_18 = M2C_FIELD(temp_16, s32 *, 8);
    if (arg0 == 0) {
        func_001A60C0(2);
        ovl_netgui_a_func_001A52E0(2, M2C_FIELD(temp_16, s32 *, 0xC));
        M2C_FIELD(temp_16, s32 *, 8) = 0;
        M2C_FIELD(temp_16, s32 *, 0xC) = 0;
    } else {
        if (temp_18 != 0) {
            func_001A60C0(2);
            ovl_netgui_a_func_001A52E0(2, M2C_FIELD(temp_16, s32 *, 0xC));
        }
        M2C_FIELD(temp_16, s32 *, 8) = arg0;
        M2C_FIELD(temp_16, s32 *, 0xC) = func_001A52C0(2, arg0, -1);
        func_001A6128(2);
    }
    return temp_18;
}

/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_001A44B0(s32);                         /* extern */
M2C_UNK func_0022F488(void *, M2C_UNK);             /* extern */
void *func_003192A0(s32, s32);                      /* extern */
M2C_UNK ovl_netgui_a_func_001A5590(M2C_UNK);        /* extern */

void func_001A3820(s32 arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    ovl_netgui_a_func_001A5590(4);
    func_001A44B0(arg0);
    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) | 0x10);
    }
    temp_2_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2_2 != NULL) {
        func_0022F488(temp_2_2, 1);
    }
    temp_2_3 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2_3 != NULL) {
        M2C_FIELD(temp_2_3, s32 *, 8) = (s32) (M2C_FIELD(temp_2_3, s32 *, 8) | 8);
    }
}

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

void *func_003192A0(s32, s32);                      /* extern */
M2C_UNK ovl_netgui_a_func_00166578(void *, s32, M2C_UNK); /* extern */

void func_001A41B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_3;
    void *temp_18;
    void *temp_5;

    temp_18 = func_003192A0(D_0055F9C0, arg0);
    temp_5 = func_003192A0(D_0055F9C0, arg1);
    if ((temp_18 != NULL) && (temp_5 != NULL)) {
        temp_3 = M2C_FIELD(temp_18, s32 *, 0);
        if (temp_3 == 1) {
            temp_17 = M2C_FIELD(temp_5, s32 *, 0);
            if (temp_17 == temp_3) {
                temp_16 = M2C_FIELD(temp_5, s32 *, 0x784);
                ovl_netgui_a_func_00166578(temp_18, temp_16, 1);
                if (arg2 == temp_17) {
                    M2C_FIELD(temp_18, s32 *, 0x78C) = temp_16;
                }
            }
        }
    }
}

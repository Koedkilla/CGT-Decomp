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

M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022EF50(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022F488(void *, M2C_UNK);             /* extern */
void *func_003192A0(s32, s32);                      /* extern */
M2C_UNK ovl_netgui_a_func_00166578(void *, M2C_UNK, M2C_UNK); /* extern */

void func_001A35E8(s32 arg0) {
    f32 temp_f0;
    s32 var_2;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    var_2 = 1;
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0) == 1)) {
        temp_f0 = M2C_FIELD(temp_2, f32 *, 0x180);
        if (!(temp_f0 <= 0.0f)) {
            if (temp_f0 == 0.0f) {
                var_2 = 0;
            }
            if (var_2 != 0) {
                ovl_netgui_a_func_00166578(temp_2, 3, 1);
                M2C_FIELD(temp_2, s32 *, 0x78C) = 3;
                M2C_FIELD(temp_2, s32 *, 0xF00) = (s32) (M2C_FIELD(temp_2, s32 *, 0xF00) & 0xFFFBFFFF);
                M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) | 8);
                func_0022EF50(temp_2, 4);
                func_0022F488(temp_2, 0);
                func_0022C6C0(temp_2, 5);
            }
        }
    }
}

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
void *func_00317658(s32, s32, M2C_UNK);             /* extern */
M2C_UNK ovl_netgui_a_func_00166578(void *, M2C_UNK, M2C_UNK); /* extern */

void func_0019E888(s32 arg0) {
    s32 var_2;
    void *var_16;

    var_16 = func_00317658(D_0055F9C0, arg0 & 0xFF, 1);
    if (var_16 != NULL) {
        do {
            var_2 = 1;
            if (M2C_FIELD(var_16, f32 *, 0x180) == 0.0f) {
                var_2 = 0;
            }
            if (var_2 != 0) {
                ovl_netgui_a_func_00166578(var_16, 3, 1);
                M2C_FIELD(var_16, s32 *, 0x78C) = 3;
                M2C_FIELD(var_16, s32 *, 8) = (s32) (M2C_FIELD(var_16, s32 *, 8) | 8);
                M2C_FIELD(var_16, s32 *, 0xF00) = (s32) (M2C_FIELD(var_16, s32 *, 0xF00) & 0xFFFBFFFF);
                func_0022EF50(var_16, 4);
                func_0022F488(var_16, 0);
                func_0022C6C0(var_16, 5);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
}

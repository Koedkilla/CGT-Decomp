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

M2C_UNK *func_0042B598();                           /* extern */
M2C_UNK func_004C9058(s8 *, M2C_UNK *, u8, u8, u8, u8, u8, u8); /* extern */
extern M2C_UNK D_00568E68;
extern M2C_UNK D_0060DCE8;
extern s8 D_007A74B8;

s8 *func_0042B6B0(void) {
    M2C_UNK *var_2;

    if (D_007A74B8 == 0) {
        var_2 = func_0042B598();
        if (var_2 == NULL) {
            var_2 = &D_00568E68;
        }
        func_004C9058(&D_007A74B8, &D_0060DCE8, M2C_FIELD(var_2, u8 *, 0), M2C_FIELD(var_2, u8 *, 1), M2C_FIELD(var_2, u8 *, 2), M2C_FIELD(var_2, u8 *, 3), M2C_FIELD(var_2, u8 *, 4), M2C_FIELD(var_2, u8 *, 5));
    }
    return &D_007A74B8;
}

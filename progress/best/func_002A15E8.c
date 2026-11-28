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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */

s32 func_002A15E8(void *arg0) {
    s32 temp_17;
    s32 var_16;
    u16 temp_3;

    temp_3 = M2C_FIELD(arg0, u16 *, 6);
    temp_17 = func_002A48C8();
    if (!(temp_3 & 2)) {
        var_16 = 0x80;
    } else if (!(temp_3 & 8)) {
        var_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(arg0, 6, 0, 0, 0);
    } else {
        var_16 = 0x78;
    }
    func_002A4920(temp_17);
    return var_16;
}

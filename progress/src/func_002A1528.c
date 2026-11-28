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

s32 func_002A15E8(void *);                          /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */

s32 func_002A1528(void *arg0, s32 arg1) {
    s32 temp_18;
    s32 var_16;

    if (M2C_FIELD(arg0, u16 *, 2) & 2) {
        return 0x5F;
    }
    temp_18 = func_002A48C8();
    if (M2C_FIELD(arg0, u16 *, 6) & 6) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 0xA) & 4) {
            var_16 = 0x7F;
        } else {
            if (func_002A15E8(arg0) == 0) {
                goto block_10;
            }
            var_16 = 0x7F;
        }
    } else {
block_10:
        var_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 (**)(void *, M2C_UNK, M2C_UNK, s32, M2C_UNK), 0x1C)(arg0, 4, 0, arg1, 0);
    }
    func_002A4920(temp_18);
    return var_16;
}

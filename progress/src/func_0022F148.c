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

s32 func_00116B98();                                /* extern */
extern void *D_0055F988;

s32 func_0022F148(void *arg0, u32 arg1) {
    s32 temp_6;
    u32 var_2;

    if (arg1 == 0) {
        return func_00116B98();
    }
    temp_6 = M2C_FIELD(arg0, s32 *, 0x2C0);
    if (temp_6 != 0) {
        var_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_6;
    } else {
        var_2 = 0xFFFFFFFF;
    }
    return var_2 < arg1;
}

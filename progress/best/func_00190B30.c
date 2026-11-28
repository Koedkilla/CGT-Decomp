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

s64 func_001917E8(s64, s64);                        /* extern */

s32 func_00190B30(void *arg0) {
    s64 temp_17;
    s64 temp_18;
    s64 temp_2;
    s64 temp_5;

    temp_17 = M2C_FIELD(arg0, s64 *, 0);
    temp_18 = M2C_FIELD(arg0, s64 *, 8);
    if (temp_17 != temp_18) {
        temp_5 = M2C_FIELD(arg0, s64 *, 0x10);
        temp_2 = temp_17 + func_001917E8((temp_18 - temp_17) - 1 + temp_5, temp_5);
        M2C_FIELD(arg0, s64 *, 0) = temp_2;
        if (temp_18 < temp_2) {
            M2C_FIELD(arg0, s64 *, 0) = temp_18;
        }
        M2C_FIELD(arg0, s64 *, 0x18) = func_001917E8(M2C_FIELD(arg0, s64 *, 0) << 0x10, temp_18);
        return 0;
    }
    return 1;
}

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

s32 func_003C1208(void *arg0) {
    s32 var_5;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 8);
    if (temp_3 != NULL) {
        var_5 = 0;
        if (M2C_FIELD(temp_3, s32 *, 0xC) == 0) {
            var_5 = M2C_FIELD(temp_3, s32 *, 0x30);
        } else if (((u32) M2C_FIELD(temp_3, u32 *, 0x1C) >> 3) & 1) {
            var_5 = M2C_FIELD(temp_3, s32 *, 0x4C);
        }
        return var_5 == (s32) arg0;
    }
    return 0;
}

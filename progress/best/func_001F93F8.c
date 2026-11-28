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

s32 func_001F93F8(void *arg0) {
    s32 temp_2;
    s32 var_6;
    void *temp_4;

    if (M2C_FIELD(arg0, s64 *, 0x1378) & (0x8000 << 0x11)) {
        temp_4 = M2C_FIELD(arg0, void **, 0xDD8);
        if ((temp_4 != NULL) && (M2C_FIELD(temp_4, s32 *, 0) == 0)) {
            temp_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_4, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
            var_6 = 0;
            if ((temp_2 == 1) || (temp_2 == 0)) {
                var_6 = 1;
            }
            return var_6;
        }
    }
    return 0;
}

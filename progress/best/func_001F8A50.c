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

extern void *D_0055F988;

s32 func_001F8A50(void *arg0) {
    s32 temp_3;
    s32 temp_5;
    s32 var_7;
    u32 var_2;
    void *temp_2;

    if (M2C_FIELD(arg0, s64 *, 0x770) & (0x8000 << 0x1F)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x970);
        if (temp_2 != NULL) {
            temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
            var_7 = 0;
            if ((temp_3 == 6) || (temp_3 == 9)) {
                var_7 = 1;
            }
            if (var_7 != 0) {
                temp_5 = M2C_FIELD(arg0, s32 *, 0x2C0);
                if (temp_5 != 0) {
                    var_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_5;
                } else {
                    var_2 = 0xFFFFFFFF;
                }
                return var_2 < 0x2710U;
            }
            /* Duplicate return node #3. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

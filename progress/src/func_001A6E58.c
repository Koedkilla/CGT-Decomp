/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A6E58(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_4 = M2C_FIELD(temp_2, void **, 0x20);
        if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
            return M2C_FIELD(temp_4, s32 *, 0xEC);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0x1E;
    }
    return 0x1E;
}

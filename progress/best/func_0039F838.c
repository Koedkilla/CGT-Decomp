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

M2C_UNK func_003A6A78();                            /* extern */

void *func_0039F838(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x320);
    if (temp_3 & 0x10000) {
        if (temp_3 & 0x20000) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2E8), s32 *, 0x24) == 0) {
                return M2C_FIELD(arg0, void **, 0x2E8);
            }
            func_003A6A78();
            return M2C_FIELD(arg0, void **, 0x2E8);
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}

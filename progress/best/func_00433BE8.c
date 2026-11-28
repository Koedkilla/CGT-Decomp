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

s32 func_004C76FC(s32, s32);                        /* extern */

s32 func_00433BE8(void *arg1, void *arg2) {
    void *temp_5;

    temp_5 = M2C_FIELD(arg1, void **, 0xC);
    if (temp_5 != NULL) {
        if ((func_004C76FC(M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(temp_5, s32 *, 0)) == 0) && (func_004C76FC(M2C_FIELD(arg2, s32 *, 4), M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), s32 *, 8)) == 0)) {
            *M2C_FIELD(arg2, void ***, 8) = arg1;
            M2C_FIELD(arg2, s32 *, 0xC) = 1;
            return 0;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}

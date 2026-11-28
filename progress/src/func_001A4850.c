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

s32 func_001EC4D0(s32 *, s32, s32, M2C_UNK *, f32); /* extern */
s32 *func_003192A0(s32, s32);                       /* extern */
extern M2C_UNK func_001A4818;

s32 func_001A4850(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 *temp_2;

    if ((arg1 != 0) && (arg2 != 0)) {
        temp_2 = func_003192A0(D_0055F9C0, arg0);
        if (temp_2 != NULL) {
            if (*temp_2 == 1) {
                return func_001EC4D0(temp_2, arg1, arg2, &func_001A4818, fparg0);
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return 0;
        }
    }
    return 0;
}

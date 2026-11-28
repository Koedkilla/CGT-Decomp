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

M2C_UNK func_004B0FA8(void *, s32);                 /* extern */
s32 func_004B3370(s32);                             /* extern */
M2C_UNK func_004B5888(s32, M2C_UNK);                /* extern */

s32 func_004B5108(s32 arg0, void *arg1) {
    if ((arg1 != NULL) && (func_004B3370(arg0 + 0xF0) == 1)) {
        func_004B0FA8(arg1, arg0);
        M2C_FIELD(arg1, s64 *, 0xE60) = (s64) ((M2C_FIELD(arg1, s64 *, 0xE60) & ~1) | 1);
        func_004B5888(arg0, 1);
        return 1;
    }
    return 0;
}

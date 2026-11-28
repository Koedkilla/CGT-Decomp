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

M2C_UNK func_00394C60();                            /* extern */
M2C_UNK func_00394D50(s32);                         /* extern */

void func_00394C08(void *arg0) {
    if (arg0 != NULL) {
        func_00394C60();
        func_00394D50(arg0 + 0x80);
        func_00394D50(arg0 + 0xF0);
        M2C_FIELD(arg0, s64 *, 0x160) = (s64) (M2C_FIELD(arg0, s64 *, 0x160) & ~1 & ~2);
    }
}

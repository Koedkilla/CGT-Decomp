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

void func_004B0FA8(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 **, 0xB0) = arg1;
    if (arg1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) *arg1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 **, 0xB0) = NULL;
    M2C_FIELD(arg0, s64 *, 0xE60) = (s64) (M2C_FIELD(arg0, s64 *, 0xE60) & ~1);
}

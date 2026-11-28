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

extern M2C_UNK func_003313A0;

void *func_00171F18(void *arg0, s16 arg1) {
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 0xFD0) >= 0x64) {
        return NULL;
    }
    temp_4 = (M2C_FIELD(arg0, s32 *, 0xFCC) * 0x28) + arg0;
    M2C_FIELD(temp_4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_4, s16 *, 0) = arg1;
    M2C_FIELD(temp_4, s64 *, 8) = (s64) M2C_FIELD(&func_003313A0, s32 *, 0x534);
    M2C_FIELD(arg0, s32 *, 0xFD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xFD0) + 1);
    M2C_FIELD(arg0, s32 *, 0xFCC) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0xFCC) + 1) % 100);
    return temp_4;
}

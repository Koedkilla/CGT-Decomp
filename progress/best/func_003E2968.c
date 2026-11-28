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

void func_003E2968(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s64 temp_6;
    void *temp_5;

    if ((arg1 >= 0) && (arg1 <= 0x280)) {
        temp_6 = 0xC800 << 0x17;
        temp_5 = arg0 + (arg5 * 0xE0);
        M2C_FIELD(temp_5, s64 *, 0xF0) = (s64) (((arg1 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg2 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_6);
        M2C_FIELD(temp_5, s64 *, 0x8E0) = (s64) (((arg1 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg2 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_6);
        M2C_FIELD(temp_5, s64 *, 0x110) = (s64) (((arg3 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg2 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_6);
        M2C_FIELD(temp_5, s64 *, 0x900) = (s64) (((arg3 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg2 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_6);
        M2C_FIELD(temp_5, s64 *, 0x130) = (s64) (((arg1 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg4 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_6);
        M2C_FIELD(temp_5, s64 *, 0x920) = (s64) (((arg1 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg4 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_6);
        M2C_FIELD(temp_5, s64 *, 0x150) = (s64) (((arg3 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg4 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_6);
        M2C_FIELD(temp_5, s64 *, 0x940) = (s64) (((arg3 + M2C_FIELD(arg0, s32 *, 0x4C)) * 0x10) | (((arg4 + M2C_FIELD(arg0, s32 *, 0x50)) * 0x10) << 0x10) | temp_6);
    }
}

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

s32 func_003861D8(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *temp_3;
    void *temp_9;

    temp_9 = M2C_FIELD(arg0, void **, 8);
    if (temp_9 == NULL) {
        return 0;
    }
    temp_3 = M2C_FIELD(temp_9, void **, 0x20);
    return M2C_FIELD(temp_3, s32 (**)(void *, s32, s32, s32, s32, void *), 0x7C)(temp_9 + M2C_FIELD(temp_3, s16 *, 0x78), M2C_FIELD(arg1, s32 *, 0x124), M2C_FIELD(arg1, s32 *, 0x120), arg2 & 0xFFFF, arg3, temp_9);
}

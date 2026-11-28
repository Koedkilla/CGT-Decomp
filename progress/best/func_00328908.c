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

void func_00328908(void *arg0, s32 arg1, s32 arg2) {
    void *temp_3;
    void *temp_4;

    if (arg1 != 0) {
        temp_3 = (arg2 * 0x210) + M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) | 0x01000000);
        return;
    }
    temp_4 = (arg2 * 0x210) + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0xFEFFFFFF);
}

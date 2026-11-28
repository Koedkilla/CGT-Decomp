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

void func_001FD100(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_4;

    if (arg1 != 1) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) & 0xFFFFFDFF);
        return;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) | 0x200);
}

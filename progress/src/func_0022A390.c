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

extern void *D_005520B4;

void func_0022A390(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s32 *, 0x794) != -1) {
        temp_2 = M2C_FIELD(D_005520B4, s32 *, 4) + ((u8) M2C_FIELD(arg0, s32 *, 0x794) * 0xB0);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x4C) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x790) != -1) {
        temp_2_2 = M2C_FIELD(D_005520B4, s32 *, 4) + ((u8) M2C_FIELD(arg0, s32 *, 0x790) * 0xB0);
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, s32 *, 0x4C) = 0;
        }
    }
}

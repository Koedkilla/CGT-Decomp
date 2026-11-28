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

void *func_003192A0(s32, s32);                      /* extern */

void func_001A0270(s32 arg0, s32 arg1) {
    void *temp_2;
    void *temp_9;

    temp_9 = func_003192A0(D_0055F9C0, arg0);
    if (arg1 != 0) {
        temp_2 = M2C_FIELD(temp_9, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x74)(temp_9 + M2C_FIELD(temp_2, s16 *, 0x70), arg1, 1, 1, 0, 0, 0x44480000);
    }
}

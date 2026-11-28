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

extern void *D_0055F9CC;

void func_00232398(s32 arg0, s32 arg1) {
    void *temp_2;

    if ((arg0 != 0) && (arg1 != 0)) {
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, s32, void *), 0x214)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x210), arg0, arg1, D_0055F9CC);
    }
}

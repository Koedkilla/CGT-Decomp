/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

void func_00141388(s32 arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x9C)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x98), arg0, 0xFFFF, 0, 0, D_0055F9CC);
}

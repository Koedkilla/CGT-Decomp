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

s32 func_004BDB58(M2C_UNK, M2C_UNK);                /* extern */
extern void *D_0055F98C;

void func_0026EA20(void *arg0) {
    s32 temp_16;

    temp_16 = M2C_FIELD(D_0055F98C, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_16 + func_004BDB58(0x3E8, 0x1388));
}

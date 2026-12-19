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

M2C_UNK func_001F0068(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern void *D_0055F988;
extern u32 D_00623400;

void func_001F9288(void *arg0) {
    u32 temp_3;

    temp_3 = M2C_FIELD(D_0055F988, u32 *, 0x14);
    if ((u32) (D_00623400 + 0x3E8) < temp_3) {
        D_00623400 = temp_3;
        M2C_FIELD(arg0, u32 *, 0x1370) = temp_3;
        func_001F0068(3, 3, 1, 1, 1, 0, 0, 0, 0, 7, 0);
    }
}

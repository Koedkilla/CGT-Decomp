/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

void func_00210C18(void *arg0, u32 arg1) {
    switch (arg1) {
    default:
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        return;
    case 0:
        M2C_FIELD(arg0, s32 *, 0x30) = 1;
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x30) = 2;
        return;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x30) = 3;
        return;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x30) = 4;
        return;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x30) = 5;
        return;
    case 6:
        M2C_FIELD(arg0, s32 *, 0x30) = 6;
        return;
    case 7:
        M2C_FIELD(arg0, s32 *, 0x30) = 7;
        return;
    }
}

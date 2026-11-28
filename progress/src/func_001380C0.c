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

extern void *D_0055F988;

void func_001380C0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x1F0) != arg1) {
        temp_4 = M2C_FIELD(D_0055F988, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x1F0) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1F8) = temp_4;
        M2C_FIELD(arg0, s32 *, 0x1FC) = temp_4;
        M2C_FIELD(arg0, s32 *, 0x1F4) = (s32) ((arg2 == 0) ? 0 : (temp_4 + arg2));
    }
}

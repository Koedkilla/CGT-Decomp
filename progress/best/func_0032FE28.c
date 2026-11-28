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

extern void *D_0055F98C;

void func_0032FE28(void *arg0, s32 arg1, s8 arg2, s8 arg3, s8 arg4, f32 fparg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, s32 *, 0x74) = 1;
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (temp_2 == 0);
    M2C_FIELD(arg0, s32 *, 0x528) = (s32) M2C_FIELD(arg0, s32 *, 0x520);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(arg0, f32 *, 0x84) = fparg0;
    M2C_FIELD(arg0, s8 *, 0x88) = arg2;
    M2C_FIELD(arg0, s8 *, 0x89) = arg3;
    M2C_FIELD(arg0, s8 *, 0x8A) = arg4;
}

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

extern void *D_0055FE2C;

void func_0032FC98(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if ((M2C_FIELD(arg0, s32 *, 0) != 1) || (arg5 == 3) || (arg5 >= M2C_FIELD(arg0, s32 *, 0x34))) {
        M2C_FIELD(arg0, s32 *, 0) = 1;
        M2C_FIELD(arg0, s64 *, 0x528) = (s64) ((M2C_FIELD(arg0, s64 *, 0x528) & ((0xBFFFFFFF * 4) | 3)) | ((arg6 & 1) << 0x20));
        M2C_FIELD(arg0, s32 *, 0x40) = 1;
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(D_0055FE2C, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
        M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (arg2 & 0xFF);
        M2C_FIELD(arg0, s8 *, 0x1D) = (s8) (arg3 & 0xFF);
        M2C_FIELD(arg0, s8 *, 0x1E) = (s8) (arg4 & 0xFF);
        M2C_FIELD(arg0, s32 *, 0x34) = arg5;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}

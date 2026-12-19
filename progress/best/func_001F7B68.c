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

void func_001F7B68(void *arg0, s32 arg1) {
    if ((arg1 != 1) || (M2C_FIELD(arg0, s32 *, 0x440) != 4) || ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x2C4)) < 0x2711U)) {
        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) ((M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF << 0xE) | 0x3FFF)) | ((arg1 & 1) << 0x2C));
        if (arg1 == 1) {
            M2C_FIELD(arg0, s32 *, 0x11D4) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x11D4) = 0;
    }
}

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

extern void *D_0055F98C;

void func_001F92F8(void *arg0, u8 *arg1) {
    s64 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
        temp_2 = (M2C_FIELD(arg0, s64 *, 0x1378) & 0xBFFFFFFF) | ((*arg1 & 1) << 0x1E);
        M2C_FIELD(arg0, s64 *, 0x1378) = temp_2;
        if ((temp_2 & 0x40000000) && (M2C_FIELD(arg0, s32 *, 0x480) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x1140) = (s32) (M2C_FIELD(D_0055F98C, s32 *, 0x14) + 0xBB8);
        }
    }
}

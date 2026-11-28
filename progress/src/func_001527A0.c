/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

extern u32 D_0062BB64;

void func_001527A0(s32 arg0, void *arg1) {
    switch (D_0062BB64) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0x88) = arg0;
        return;
    case 1:
    case 2:
    case 3:
        M2C_FIELD(arg1, s32 *, 0x48) = arg0;
        return;
    case 4:
        M2C_FIELD(arg1, s32 *, 0x1C) = arg0;
        return;
    case 5:
        M2C_FIELD(arg1, s32 *, 0x384) = arg0;
        /* fallthrough */
    default:
        return;
    }
}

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

void func_003ED8D8(void *arg0, u32 arg1, s64 arg2) {
    s32 var_3;
    s64 temp_3;
    s64 var_5;

    switch (arg1) {
    case 0x4A:
        temp_3 = arg2 & 1;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x200);
        M2C_FIELD(arg0, s64 *, 0x890) = (s64) (temp_3 | (M2C_FIELD(arg0, s64 *, 0x890) & ~0x3001) | (temp_3 << 0xC));
        return;
    case 0x5:
        var_5 = (M2C_FIELD(arg0, s64 *, 0x890) & ~0x3001) | (arg2 & 1);
        var_3 = M2C_FIELD(arg0, s32 *, 0) | 0x200;
        M2C_FIELD(arg0, s32 *, 0) = var_3;
        M2C_FIELD(arg0, s64 *, 0x890) = var_5;
        return;
    case 0x0:
        var_3 = M2C_FIELD(arg0, s32 *, 0) | 0x200;
        var_5 = (M2C_FIELD(arg0, s64 *, 0x890) & 0xFFF9FFFF) | (((arg2 & 1) + 1) << 0x11);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0) = var_3;
        M2C_FIELD(arg0, s64 *, 0x890) = var_5;
        return;
    case 0xB:
        var_3 = M2C_FIELD(arg0, s32 *, 0) | 0x200;
        var_5 = (M2C_FIELD(arg0, s64 *, 0x890) & ~0xFF0) | ((u64) ((arg2 * 0x10) << 0x20) >> 0x20);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0) = var_3;
        M2C_FIELD(arg0, s64 *, 0x890) = var_5;
        return;
    case 0x4:
        if (M2C_FIELD(arg0, s32 *, 4) == 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x400);
            M2C_FIELD(arg0, s64 *, 0x8A0) = (s64) ((M2C_FIELD(arg0, s64 *, 0x8A0) & ((0xBFFFFFFF * 4) | 3)) | (((arg2 & 1) ^ 1) << 0x20));
            return;
        }
    default:
        return;
    case 0x7:
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x800);
        M2C_FIELD(arg0, s64 *, 0x8B0) = (s64) ((M2C_FIELD(arg0, s64 *, 0x8B0) & (-1 << 0x20)) | ((u64) (arg2 << 0x20) >> 0x20));
        return;
    case 0x8:
        M2C_FIELD(arg0, s32 *, 0x8B4) = (s32) arg2;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x800);
        return;
    case 0x12:
        M2C_FIELD(arg0, u64 *, 0x910) = (u64) ((u64) (arg2 << 0x20) >> 0x20);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x20000);
        break;
    }
}

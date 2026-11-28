/* machine draft (m2c), tried by autopilot */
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

void func_003EDA58(void *arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s64 var_5;

    switch (arg1) {                                 /* irregular */
    case 0x0:
        var_3 = M2C_FIELD(arg0, s32 *, 0) | 0x20;
        var_5 = (M2C_FIELD(arg0, s64 *, 0x850) & 0xFFF9FFFF) | (((arg2 & 1) + 1) << 0x11);
        M2C_FIELD(arg0, s32 *, 0) = var_3;
        M2C_FIELD(arg0, s64 *, 0x850) = var_5;
        return;
    case 0x5:
        var_5 = (M2C_FIELD(arg0, s64 *, 0x850) & ~1) | (arg2 & 1);
        var_3 = M2C_FIELD(arg0, s32 *, 0) | 0x20;
        /* Duplicate return node #23. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0) = var_3;
        M2C_FIELD(arg0, s64 *, 0x850) = var_5;
        return;
    case 0x8:
        M2C_FIELD(arg0, s32 *, 0x874) = arg2;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        return;
    case 0x4B:
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x20);
        M2C_FIELD(arg0, s64 *, 0x850) = (s64) ((M2C_FIELD(arg0, s64 *, 0x850) & ~0x4000) | ((arg2 & 3) << 0xE));
        return;
    case 0xB:
        var_3 = M2C_FIELD(arg0, s32 *, 0) | 0x20;
        var_5 = (M2C_FIELD(arg0, s64 *, 0x850) & ~0xFF0) | ((u64) ((arg2 * 0x10) << 0x20) >> 0x20);
        /* Duplicate return node #23. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0) = var_3;
        M2C_FIELD(arg0, s64 *, 0x850) = var_5;
        return;
    case 0x4:
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40);
        M2C_FIELD(arg0, s64 *, 0x860) = (s64) ((M2C_FIELD(arg0, s64 *, 0x860) & ((0xBFFFFFFF * 4) | 3)) | (((arg2 & 1) ^ 1) << 0x20));
        return;
    case 0x7:
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s64 *, 0x870) = (s64) ((M2C_FIELD(arg0, s64 *, 0x870) & (-1 << 0x20)) | ((u64) ((s64) arg2 << 0x20) >> 0x20));
        return;
    }
}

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

void func_001706A8(void *arg0) {
    s64 temp_3;
    s64 temp_3_2;
    s64 temp_3_3;
    s64 temp_5;
    void *temp_2;
    void *temp_8;

    temp_2 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0xA0) + 0x630);
    temp_8 = temp_2 + 0x10;
    temp_5 = M2C_FIELD(temp_8, s64 *, 0x20);
    if (M2C_FIELD(arg0, s32 *, 0x858) != 0) {
        temp_3 = (temp_5 & ~0x7FF) | (((s64) M2C_FIELD(arg0, s32 *, 0x830) >> 4) & 0x7FF);
        M2C_FIELD(temp_8, s64 *, 0x20) = temp_3;
        temp_3_2 = (temp_3 & 0xF800FFFF) | (((((s32) M2C_FIELD(arg0, s32 *, 0x838) >> 4) - 1) & 0x7FF) << 0x10);
        M2C_FIELD(temp_8, s64 *, 0x20) = temp_3_2;
        temp_3_3 = (temp_3_2 & ((((-0x800 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | ((((s32) (M2C_FIELD(arg0, s32 *, 0x834) + 7) >> 4) & 0x7FF) << 0x20);
        M2C_FIELD(temp_8, s64 *, 0x20) = temp_3_3;
        M2C_FIELD(temp_8, s64 *, 0x20) = (s64) ((temp_3_3 & ((((0xF800FFFF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | (((((s32) (M2C_FIELD(arg0, s32 *, 0x83C) + 0xF) >> 4) - 1) & 0x7FF) << 0x30));
    } else {
        M2C_FIELD(temp_8, s64 *, 0x20) = (s64) (temp_5 & ~0x7FF & ((((-0x800 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & 0xF800FFFF & ((((0xF800FFFF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
    }
    M2C_FIELD((temp_2 + 0x60), s64 *, 0x20) = (s64) M2C_FIELD(temp_8, s64 *, 0x20);
}

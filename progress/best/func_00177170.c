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

extern M2C_UNK func_003313A0;

void func_00177170(void *arg0) {
    s64 temp_3;
    s64 temp_3_2;
    s64 temp_3_3;
    void *temp_8;

    temp_8 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x50) + arg0 + 0x890;
    M2C_FIELD(temp_8, s16 *, 0x10) = (s16) (((0x800 - ((s32) M2C_FIELD(&func_003313A0, s32 *, 0x548) >> 1)) * 0x10) - M2C_FIELD(arg0, u16 *, 0x828));
    temp_3 = (M2C_FIELD(temp_8, s64 *, 0x20) & ~0x7FF) | (((s64) M2C_FIELD(arg0, s32 *, 0x830) >> 4) & 0x7FF);
    M2C_FIELD(temp_8, s64 *, 0x20) = temp_3;
    M2C_FIELD(temp_8, s16 *, 0x14) = (s16) (((0x800 - ((s32) M2C_FIELD(&func_003313A0, s32 *, 0x54C) >> 1)) * 0x10) - M2C_FIELD(arg0, u16 *, 0x82C));
    temp_3_2 = (temp_3 & 0xF800FFFF) | (((((s32) M2C_FIELD(arg0, s32 *, 0x838) >> 4) - 1) & 0x7FF) << 0x10);
    M2C_FIELD(temp_8, s64 *, 0x20) = temp_3_2;
    temp_3_3 = (temp_3_2 & ((((-0x800 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | ((((s32) (M2C_FIELD(arg0, s32 *, 0x834) + 7) >> 4) & 0x7FF) << 0x20);
    M2C_FIELD(temp_8, s64 *, 0x20) = temp_3_3;
    M2C_FIELD(temp_8, s64 *, 0x20) = (s64) ((temp_3_3 & ((((0xF800FFFF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | (((((s32) (M2C_FIELD(arg0, s32 *, 0x83C) + 0xF) >> 4) - 1) & 0x7FF) << 0x30));
}

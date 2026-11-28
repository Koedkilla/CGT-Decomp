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

void func_001707E8(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_7;
    s32 temp_8;
    s64 temp_4_3;
    u16 var_2;
    void *temp_11;
    void *temp_5;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x4EC);
    temp_8 = M2C_FIELD(arg0, s32 *, 0x82C);
    temp_5 = arg0 + 0x630 + (temp_4 * 0xA0);
    temp_4_2 = (0x800 - ((s32) M2C_FIELD(&func_003313A0, s32 *, 0x54C) >> 1)) * 0x10;
    temp_11 = (M2C_FIELD(&func_003313A0, s32 *, 0x560) == 0) ? (temp_5 + 0x60) : (temp_5 + 0x10);
    if (M2C_FIELD(&func_003313A0, s32 *, 0x538) != 0) {
        var_2 = (temp_4_2 + 8) - temp_8;
    } else {
        var_2 = temp_4_2 - temp_8;
    }
    M2C_FIELD(temp_11, u16 *, 0x14) = var_2;
    temp_7 = M2C_FIELD(&func_003313A0, s32 *, 0x538) * 8;
    M2C_FIELD(arg0, s32 *, 0x860) = (s32) M2C_FIELD(&func_003313A0, s32 *, 0x554);
    M2C_FIELD(arg0, s32 *, 0x85C) = (s32) M2C_FIELD(&func_003313A0, s32 *, 0x550);
    M2C_FIELD(((temp_4 * 0x50) + arg0 + 0x780), s16 *, 0x14) = (s16) (var_2 & 0xFFFF & 0xFFFF);
    temp_4_3 = (M2C_FIELD(temp_11, s64 *, 0x20) & ((((-0x800 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | ((((s32) (M2C_FIELD(arg0, s32 *, 0x834) + temp_7) >> 4) & 0x7FF) << 0x20);
    M2C_FIELD(&func_003313A0, s32 *, 0x550) = (s32) M2C_FIELD(temp_11, u16 *, 0x10);
    M2C_FIELD(&func_003313A0, s32 *, 0x554) = (s32) ((s64) ((s64) M2C_FIELD(temp_11, u16 *, 0x14) << 0x20) >> 0x20);
    M2C_FIELD(temp_11, s64 *, 0x20) = temp_4_3;
    M2C_FIELD(temp_11, s64 *, 0x20) = (s64) ((temp_4_3 & ((((0xF800FFFF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | (((((s32) (M2C_FIELD(arg0, s32 *, 0x83C) + temp_7 + 7) >> 4) - 1) & 0x7FF) << 0x30));
}

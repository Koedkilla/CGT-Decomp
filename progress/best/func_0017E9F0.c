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

void func_0017E9F0(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s64 temp_10;
    s64 temp_10_2;
    s64 temp_2_3;
    s64 temp_2_4;
    s64 temp_7;
    s64 temp_7_2;
    s64 temp_8;
    s64 temp_8_2;
    s64 temp_9;
    s64 temp_9_2;
    void *temp_12;
    void *temp_6;

    temp_12 = arg0 + 0x910;
    temp_6 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x170) + temp_12 + 0x320;
    temp_10 = M2C_FIELD(temp_6, s64 *, 0xA0);
    temp_9 = M2C_FIELD(temp_6, s64 *, 0x70);
    temp_8 = M2C_FIELD(temp_6, s64 *, 0x40);
    temp_7 = M2C_FIELD(temp_6, s64 *, 0x10);
    if (M2C_FIELD(arg0, s32 *, 0xE88) != 0) {
        M2C_FIELD(temp_6, s64 *, 0xA0) = (s64) (temp_10 & ~0x3FFF);
        M2C_FIELD(temp_6, s64 *, 0x70) = (s64) (temp_9 & ~0x3FFF);
        temp_2 = ((M2C_FIELD(temp_12, s32 *, 0x568) * 0x10) - 8) & 0x3FFF;
        M2C_FIELD(temp_6, s64 *, 0x40) = (s64) ((temp_8 & ~0x3FFF) | temp_2);
        M2C_FIELD(temp_6, s64 *, 0x10) = (s64) ((temp_7 & ~0x3FFF) | temp_2);
    } else {
        M2C_FIELD(temp_6, s64 *, 0x40) = (s64) (temp_8 & ~0x3FFF);
        M2C_FIELD(temp_6, s64 *, 0x10) = (s64) (temp_7 & ~0x3FFF);
        temp_2_2 = (M2C_FIELD(temp_12, s32 *, 0x568) * 0x10) & 0x3FF0;
        M2C_FIELD(temp_6, s64 *, 0xA0) = (s64) ((temp_10 & ~0x3FFF) | temp_2_2);
        M2C_FIELD(temp_6, s64 *, 0x70) = (s64) ((temp_9 & ~0x3FFF) | temp_2_2);
    }
    temp_10_2 = M2C_FIELD(temp_6, s64 *, 0xA0);
    temp_9_2 = M2C_FIELD(temp_6, s64 *, 0x70);
    temp_8_2 = M2C_FIELD(temp_6, s64 *, 0x40);
    temp_7_2 = M2C_FIELD(temp_6, s64 *, 0x10);
    if (M2C_FIELD(arg0, s32 *, 0xE8C) != 0) {
        M2C_FIELD(temp_6, s64 *, 0xA0) = (s64) (temp_10_2 & 0xC000FFFF);
        M2C_FIELD(temp_6, s64 *, 0x40) = (s64) (temp_8_2 & 0xC000FFFF);
        temp_2_3 = (((M2C_FIELD(temp_12, s32 *, 0x56C) * 0x10) - 8) & 0x3FFF) << 0x10;
        M2C_FIELD(temp_6, s64 *, 0x10) = (s64) ((temp_7_2 & 0xC000FFFF) | temp_2_3);
        M2C_FIELD(temp_6, s64 *, 0x70) = (s64) ((temp_9_2 & 0xC000FFFF) | temp_2_3);
        return;
    }
    M2C_FIELD(temp_6, s64 *, 0x70) = (s64) (temp_9_2 & 0xC000FFFF);
    M2C_FIELD(temp_6, s64 *, 0x10) = (s64) (temp_7_2 & 0xC000FFFF);
    temp_2_4 = ((M2C_FIELD(temp_12, s32 *, 0x56C) * 0x10) & 0x3FF0) << 0x10;
    M2C_FIELD(temp_6, s64 *, 0x40) = (s64) ((temp_8_2 & 0xC000FFFF) | temp_2_4);
    M2C_FIELD(temp_6, s64 *, 0xA0) = (s64) ((temp_10_2 & 0xC000FFFF) | temp_2_4);
}

/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

void func_00179A50(void *arg0) {
    s32 temp_10;
    s32 temp_11;
    s32 temp_12;
    s32 temp_13;
    s32 temp_3;
    s32 temp_6;
    s32 temp_8;
    s32 temp_8_2;
    s32 temp_9;
    void *temp_14;
    void *temp_14_2;
    void *temp_14_3;
    void *temp_14_4;
    void *temp_5;

    temp_10 = M2C_FIELD(arg0, s32 *, 0x8D4);
    temp_8 = temp_10 + M2C_FIELD(arg0, s32 *, 0xCF0);
    temp_9 = M2C_FIELD(arg0, s32 *, 0x4DC) + M2C_FIELD(arg0, s32 *, 0x5A0);
    temp_5 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0xF0) + 0x920);
    temp_11 = temp_8 + M2C_FIELD(arg0, s32 *, 0xBF8);
    temp_14 = temp_5 + 0x60;
    M2C_FIELD(temp_14, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x5D4) + temp_9 + temp_11);
    temp_12 = M2C_FIELD(arg0, s32 *, 0xCF4);
    temp_13 = temp_10 + temp_12;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x4E0) + M2C_FIELD(arg0, s32 *, 0x4D4);
    temp_8_2 = temp_8 + M2C_FIELD(arg0, s32 *, 0xBFC);
    M2C_FIELD(temp_14, s16 *, 0x12) = (s16) (temp_3 + (M2C_FIELD(arg0, u16 *, 0x5D4) + temp_13));
    temp_14_2 = temp_5 + 0x80;
    temp_6 = (M2C_FIELD(arg0, s32 *, 0x5B0) - temp_10) - temp_12;
    M2C_FIELD(temp_14_2, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x5D4) + temp_9 + temp_8_2);
    M2C_FIELD(temp_14_2, s16 *, 0x12) = (s16) (temp_3 + (M2C_FIELD(arg0, u16 *, 0x5D4) + temp_13));
    temp_14_3 = temp_5 + 0xA0;
    M2C_FIELD(temp_14_3, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x5D4) + temp_9 + temp_11);
    M2C_FIELD(temp_14_3, s16 *, 0x12) = (s16) (temp_3 + (M2C_FIELD(arg0, u16 *, 0x5D4) + temp_6));
    temp_14_4 = temp_5 + 0xC0;
    M2C_FIELD(temp_14_4, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x5D4) + temp_9 + temp_8_2);
    M2C_FIELD(temp_14_4, s16 *, 0x12) = (s16) (temp_3 + (M2C_FIELD(arg0, u16 *, 0x5D4) + temp_6));
}

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

void func_00412968(void *arg0, s32 arg1) {
    s32 temp_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;

    temp_5 = (arg1 & 0xFF) * 0x150;
    temp_2 = M2C_FIELD(arg0, s32 *, 8) + temp_5;
    temp_3 = temp_2 + 0x50;
    M2C_FIELD(temp_3, f32 *, 0x24) = (f32) (M2C_FIELD(temp_2, f32 *, 0xD0) * M2C_FIELD(temp_2, f32 *, 0x130));
    temp_2_2 = temp_5 + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_3, f32 *, 0x28) = (f32) (M2C_FIELD(temp_2_2, f32 *, 0xD4) * M2C_FIELD(temp_2_2, f32 *, 0x130));
    temp_2_3 = temp_5 + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_3, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_2_3, f32 *, 0xD8) * M2C_FIELD(temp_2_3, f32 *, 0x130));
    M2C_FIELD(temp_3, f32 *, 0x30) = (f32) M2C_FIELD((temp_5 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0xDC);
    temp_2_4 = temp_5 + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_2_4, f32 *, 0xE0) * M2C_FIELD(temp_2_4, f32 *, 0x130));
    temp_2_5 = temp_5 + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_2_5, f32 *, 0xE4) * M2C_FIELD(temp_2_5, f32 *, 0x130));
    temp_2_6 = temp_5 + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_3, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_6, f32 *, 0xE8) * M2C_FIELD(temp_2_6, f32 *, 0x130));
    M2C_FIELD(temp_3, f32 *, 0x10) = (f32) M2C_FIELD((temp_5 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0xEC);
}

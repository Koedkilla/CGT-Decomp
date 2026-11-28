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

void func_003E42A8(void *arg0) {
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_3_3;
    u32 temp_3_4;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x60);
    temp_3_2 = (temp_3 & ~1) | ((temp_3 >> 4) & 1);
    temp_3_3 = (temp_3_2 & ~2) | ((temp_3_2 >> 4) & 2);
    temp_3_4 = (temp_3_3 & ~4) | ((temp_3_3 >> 4) & 4);
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0x34);
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 0x35);
    M2C_FIELD(arg0, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 0x36);
    M2C_FIELD(arg0, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0x48);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) M2C_FIELD(arg0, u8 *, 0x54);
    M2C_FIELD(arg0, u8 *, 0x25) = (u8) M2C_FIELD(arg0, u8 *, 0x55);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg0, f32 *, 0x5C);
    M2C_FIELD(arg0, u32 *, 0x60) = (u32) ((temp_3_4 & ~8) | ((temp_3_4 >> 4) & 8));
}

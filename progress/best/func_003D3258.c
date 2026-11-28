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

M2C_UNK func_003C4A60();                            /* extern */

void func_003D3258(void *arg0, void **arg1, u16 *arg2) {
    f32 temp_f0;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    func_003C4A60();
    M2C_FIELD(arg0, M2C_UNK *, 0x74) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
    temp_3 = *arg1;
    *arg1 = temp_3 + 4;
    M2C_FIELD(arg0, f32 *, 0x80) = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 4));
    temp_4 = *arg1;
    *arg1 = temp_4 + 4;
    M2C_FIELD(arg0, M2C_UNK *, 0x84) = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
    temp_3_2 = *arg1;
    *arg1 = temp_3_2 + 4;
    M2C_FIELD(arg0, f32 *, 0x88) = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, M2C_UNK *, 4));
    temp_4_2 = *arg1;
    *arg1 = temp_4_2 + 4;
    M2C_FIELD(arg0, f32 *, 0x8C) = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, M2C_UNK *, 4));
    *arg1 += 4;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x88);
    M2C_FIELD(arg0, f32 *, 0x78) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (temp_f0 * 0.1f);
    if ((u16) *arg2 < 0x17U) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 4);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFBFFFFFF);
}

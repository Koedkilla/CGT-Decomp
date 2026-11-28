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

M2C_UNK func_003DF020(s32, void *, void *, f32);    /* extern */
M2C_UNK func_003DF128(s32, s32, s32);               /* extern */

void func_00412690(void *arg0, s32 arg1, void *arg2, void *arg3, f32 fparg0) {
    s32 temp_19;
    s32 temp_3_2;
    s32 temp_5;
    s32 temp_8;
    void *temp_16;
    void *temp_3;
    void *temp_4;

    temp_5 = arg1 & 0xFF;
    temp_19 = temp_5 * 0x150;
    temp_8 = M2C_FIELD(arg0, s32 *, 8);
    temp_16 = temp_8 + temp_19;
    temp_4 = temp_16 + 0x50;
    if (fparg0 != 0.0f) {
        if (M2C_FIELD(temp_16, s32 *, 4) & 0x40) {
            func_003DF128(M2C_FIELD(temp_16, s32 *, 0xF4), temp_5, temp_8);
            func_003DF020(M2C_FIELD((temp_19 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0xF4), arg3, temp_16 + 0x54, fparg0);
            temp_3 = temp_19 + M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) | 0x80);
            return;
        }
        goto block_4;
    }
block_4:
    temp_3_2 = temp_5 * 0x150;
    M2C_FIELD(temp_4, f32 *, 4) = (f32) (M2C_FIELD(arg3, f32 *, 0) * M2C_FIELD((temp_3_2 + temp_8), f32 *, 0x130));
    M2C_FIELD(temp_4, f32 *, 8) = (f32) (M2C_FIELD(arg3, f32 *, 4) * M2C_FIELD((temp_3_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x130));
    M2C_FIELD(temp_4, f32 *, 0xC) = (f32) (M2C_FIELD(arg3, f32 *, 8) * M2C_FIELD((temp_3_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x130));
    M2C_FIELD(temp_4, f32 *, 0x10) = (f32) (M2C_FIELD(arg3, f32 *, 0xC) * M2C_FIELD((temp_3_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x130));
    M2C_FIELD(temp_4, f32 *, 0x24) = (f32) (M2C_FIELD(arg2, f32 *, 0) * M2C_FIELD((temp_3_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x130));
    M2C_FIELD(temp_4, f32 *, 0x28) = (f32) (M2C_FIELD(arg2, f32 *, 4) * M2C_FIELD((temp_3_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x130));
    M2C_FIELD(temp_4, f32 *, 0x2C) = (f32) (M2C_FIELD(arg2, f32 *, 8) * M2C_FIELD((temp_3_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x130));
    M2C_FIELD(temp_4, f32 *, 0x30) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
}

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

s32 func_004B6770(void *arg0, void *arg1) {
    s32 var_16;
    u32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;

    temp_3 = M2C_FIELD(arg1, u32 *, 0);
    var_16 = 0;
    switch (temp_3) {
    case 0:
        temp_2 = M2C_FIELD(arg0, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, u16, s32, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK, f32), 0xEC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xE8), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, u16 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), -1, 0, arg1, 0, M2C_FIELD(arg1, f32 *, 0x18));
        break;
    case 1:
        temp_2_2 = M2C_FIELD(arg0, void **, 0x4978);
        var_16 = M2C_FIELD(temp_2_2, s32 (**)(void *, s32, u16, s32, s32, s32, void *, M2C_UNK), 0xFC)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xF8), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, u16 *, 8), M2C_FIELD(arg1, s32 *, 0xC), ((u32) M2C_FIELD(arg1, u32 *, 0x1C) >> 2) & 1, M2C_FIELD(arg1, s32 *, 0x14), arg1, 0);
        break;
    case 2:
        temp_2_3 = M2C_FIELD(arg0, void **, 0x4978);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, u16, s32, void *), 0xF4)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0xF0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, u16 *, 8), (u8) M2C_FIELD(arg1, u32 *, 0x1C) & 1, arg1);
        break;
    case 3:
        temp_2_4 = M2C_FIELD(arg0, void **, 0x4978);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32, u16, s32, M2C_UNK, void *), 0x104)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x100), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, u16 *, 8), (u8) M2C_FIELD(arg1, u32 *, 0x1C) & 1, 0, arg1);
        break;
    case 4:
        temp_2_5 = M2C_FIELD(arg0, void **, 0x4978);
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32, u16, s32, M2C_UNK, void *), 0x254)(arg0 + M2C_FIELD(temp_2_5, s16 *, 0x250), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, u16 *, 8), (u8) M2C_FIELD(arg1, u32 *, 0x1C) & 1, 1, arg1);
        break;
    }
    return var_16;
}

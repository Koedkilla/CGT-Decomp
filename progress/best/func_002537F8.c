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

M2C_UNK func_003C8368(void *);                      /* extern */
extern s32 D_00552E58;
extern void *D_0055F9CC;

void func_002537F8(void *arg0, s32 arg1) {
    s32 temp_6;
    s32 var_2;
    s32 var_2_2;
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;

    temp_4 = M2C_FIELD(arg0, u32 *, 0x1C);
    temp_6 = temp_4 & 0x8000;
    var_2 = 0;
    if (temp_6 != 0) {
        var_2 = (temp_4 >> 0x15) & 1;
    }
    if ((var_2 == 0) || (M2C_FIELD(arg0, s32 *, 0x78) == 1)) {
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
        var_2_2 = 0;
        if (temp_6 != 0) {
            var_2_2 = ((temp_4 >> 0x15) & 1) ? 1 : 0;
        }
        if (var_2_2 == 0) {
            if (arg1 == 1) {
                temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xF0), D_00552E58, 0x914, 0, D_0055F9CC);
            }
            M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) | 0x8000);
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) -M2C_FIELD(arg0, f32 *, 0x2C);
            func_003C8368(arg0);
            if (M2C_FIELD(arg0, u32 *, 0x1C) & 0x02000000) {
                temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x10));
            }
        }
    }
}

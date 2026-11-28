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

s32 func_0028A200(void *, M2C_UNK);                 /* extern */
M2C_UNK func_003CA398(void *, s32);                 /* extern */

void func_0028A110(void *arg0, void *arg1, s32 arg2) {
    s16 var_4;
    s32 (*var_2)(void *, s32);
    s32 var_5;
    s32 var_5_2;
    u8 temp_2;
    void *temp_3;
    void *temp_3_2;

    var_5 = 0;
    switch (arg2) {                                 /* irregular */
    case 0:
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) & 0xFFFF7FFF);
        break;
    case 4:
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) | 0x8000);
        if (func_0028A200(arg0, 0) == 1) {
            temp_2 = M2C_FIELD(arg0, u8 *, 8) + 1;
            M2C_FIELD(arg0, u8 *, 8) = temp_2;
            if ((u32) (temp_2 & 0xFF) >= 3U) {
                M2C_FIELD(arg0, u8 *, 8) = 0U;
            }
        }
        temp_3 = M2C_FIELD(arg0, void **, 0xC);
        var_5_2 = (s32) M2C_FIELD(arg0, u8 *, 8);
        var_4 = M2C_FIELD(temp_3, s16 *, 0x38);
        var_2 = M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x3C);
block_17:
        var_5 = var_2(arg0 + var_4, var_5_2);
        break;
    default:
        var_5_2 = arg2;
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) | 0x8000);
        temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
        var_4 = M2C_FIELD(temp_3_2, s16 *, 0x30);
        var_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32), 0x34);
        goto block_17;
    }
    func_003CA398(arg1, var_5);
}

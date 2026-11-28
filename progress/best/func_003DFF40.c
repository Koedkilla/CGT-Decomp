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

M2C_UNK func_003E0008(void *, s32, void *, s32);    /* extern */
M2C_UNK func_004D5560(M2C_UNK);                     /* extern */

void func_003DFF40(void *arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4) {
    s32 temp_10;
    s32 temp_2;
    s32 temp_3;
    s32 var_5;
    u32 temp_2_2;
    u32 temp_4;

    var_5 = arg1;
    temp_10 = var_5;
    M2C_FIELD(arg0, s32 *, 0) = temp_10;
    if (arg2 != 0) {
        temp_2 = temp_10 + arg2;
        var_5 = arg3 != 0;
        temp_3 = (M2C_FIELD(arg0, s32 *, 0x30) & ~1) | var_5;
        temp_4 = arg2 >> 4;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_2 - 1);
        M2C_FIELD(arg0, u32 *, 8) = temp_4;
        M2C_FIELD(arg0, s32 *, 0x30) = temp_3;
        if (temp_3 & 1) {
            temp_2_2 = arg2 >> 1;
            M2C_FIELD(arg0, u32 *, 0x10) = (u32) (arg2 >> 5);
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_10 + temp_2_2);
            M2C_FIELD(arg0, u32 *, 0xC) = temp_2_2;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_10;
        } else {
            M2C_FIELD(arg0, s32 *, 0x18) = temp_10;
            M2C_FIELD(arg0, u32 *, 0x10) = temp_4;
            M2C_FIELD(arg0, u32 *, 0xC) = arg2;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_10;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x18) = temp_10;
        M2C_FIELD(arg0, s32 *, 4) = temp_10;
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~1);
        M2C_FIELD(arg0, u32 *, 8) = 0U;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_10;
        M2C_FIELD(arg0, u32 *, 0x10) = 0U;
        M2C_FIELD(arg0, u32 *, 0xC) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
    func_003E0008(arg0, var_5, arg0, temp_10);
    func_004D5560(0);
}

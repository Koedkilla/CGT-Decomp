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

s32 func_0036B158(s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_004F1798(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_006457C4;
extern s32 D_006457C8;
extern s32 D_00646400;
extern s32 D_00646404;
extern s32 D_00646408;

void func_0036B4D0(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 temp_7;
    s32 temp_hi;
    s32 var_10;
    s32 var_11;
    s32 var_4;
    s32 var_5;
    s32 var_7;
    s32 var_9;

    if (D_00646400 != 0) {
        temp_hi = (s32) (((((func_004F1798(1, 0x8100, 0) & 0xFFFFFF) - D_006457C4) + D_006457C8) - D_00646408) - 0x400) % (s32) D_006457C8;
        var_5 = D_006457C8 - D_00646408;
        temp_7 = ((s32) ((temp_hi > -1) ? temp_hi : (temp_hi + 0x3FF)) >> 0xA) << 0xA;
        var_4 = D_006457C4 + D_00646408;
        if (var_5 >= temp_7) {
            var_5 = temp_7;
            var_10 = 0;
            var_7 = 0;
        } else {
            var_10 = D_006457C4;
            var_7 = temp_7 - var_5;
        }
    } else {
        var_10 = 0;
        temp_3 = D_006457C8 - D_00646404;
        var_7 = 0;
        var_4 = D_006457C4 + D_00646404;
        var_5 = ((s32) ((temp_3 > -1) ? temp_3 : (temp_3 + 0x3FF)) >> 0xA) << 0xA;
    }
    temp_16 = (arg3 >> 0xA) << 0xA;
    if (arg1 < (u32) (arg2 + temp_16)) {
        var_9 = arg1 - arg2;
        var_11 = temp_16 - var_9;
    } else {
        var_9 = temp_16;
        var_11 = 0;
    }
    temp_2 = func_0036B158(var_4, var_5, var_10, var_7, arg0 + arg2, var_9, arg0, var_11);
    D_00646404 += temp_2;
    D_00646408 = (s32) (D_00646408 + temp_2) % (s32) D_006457C8;
}

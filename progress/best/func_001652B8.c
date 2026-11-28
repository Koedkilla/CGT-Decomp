/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0016CE78(s32);                         /* extern */
extern s32 D_F66D70;
extern s32 D_F66D80;

void func_001652B8(void) {
    s32 *var_17;
    s32 *var_18;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 var_16;

    var_18 = &D_F66D80;
    var_17 = &D_F66D70;
    var_16 = 3;
    do {
        temp_4 = *var_17;
        if (temp_4 != 0) {
            func_0016CE78(temp_4);
        }
        temp_4_2 = *var_18;
        var_18 += 4;
        if (temp_4_2 != 0) {
            func_0016CE78(temp_4_2);
        }
        var_16 -= 1;
        var_17 += 4;
    } while (var_16 >= 0);
    temp_4_3 = *(s32 *)0xF66D90;
    if (temp_4_3 != 0) {
        func_0016CE78(temp_4_3);
    }
    temp_4_4 = *(s32 *)0xF66D94;
    if (temp_4_4 != 0) {
        func_0016CE78(temp_4_4);
    }
    temp_4_5 = *(s32 *)0xF66D68;
    if (temp_4_5 != 0) {
        func_0016CE78(temp_4_5);
    }
    temp_4_6 = *(s32 *)0xF66D64;
    if (temp_4_6 != 0) {
        func_0016CE78(temp_4_6);
    }
}

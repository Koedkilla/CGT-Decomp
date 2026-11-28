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

M2C_UNK func_0013B720(s32);                         /* extern */
extern M2C_UNK D_F48C40;

void func_00125D60(s32 arg0) {
    M2C_UNK (*temp_2)(s32, s32 *);
    s32 *temp_16_2;
    s32 *temp_17;
    s32 temp_16;
    s32 temp_4;

    temp_16 = arg0 * 0xB4;
    temp_2 = M2C_FIELD((&D_F48C40 + temp_16), M2C_UNK (**)(s32, s32 *), 0xB0);
    temp_17 = temp_16 + &D_F48C40;
    if (temp_2 != NULL) {
        temp_2(*temp_17, temp_17);
    }
    temp_16_2 = temp_16 + (&D_F48C40 + 0x30);
    temp_4 = *temp_16_2;
    if (temp_4 >= 0) {
        func_0013B720(temp_4);
        *temp_16_2 = -1;
    }
    *temp_17 = 0;
}

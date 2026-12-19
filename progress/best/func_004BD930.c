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

extern M2C_UNK D_0057A6F8;

void func_004BD930(u32 arg0, s32 arg1) {
    s32 *temp_3_2;
    s32 *temp_4;
    s32 temp_3;

    if (arg0 < 0x9CU) {
        temp_3 = arg0 * 0x14;
        temp_4 = temp_3 + (&D_0057A6F8 + 0x10);
        temp_3_2 = temp_3 + (&D_0057A6F8 + 0xC);
        *temp_4 += arg1;
        *temp_3_2 += 1;
    }
}

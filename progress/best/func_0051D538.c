/* machine draft (m2c), tried by autopilot */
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

void func_0051D538(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_6;
    s32 temp_6_2;

    temp_6 = M2C_FIELD(arg0, s32 *, 8);
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_6_2 = temp_6 + (arg1 >> 3);
    temp_4_2 = temp_4 + (arg1 & 7);
    if (M2C_FIELD(arg0, s32 *, 4) < ((temp_6 * 8) + temp_4 + arg1)) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = temp_6_2;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_4_2;
        if (temp_4_2 >= 8) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_6_2 + 1);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_4_2 - 8);
        }
    }
}

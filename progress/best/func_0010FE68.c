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

s32 func_0010E078();                                /* extern */
s32 func_0010FF08(void *, s32, s32);                /* extern */
s32 func_0010FF58(void *, s32);                     /* extern */

void func_0010FE68(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;

    temp_2 = func_0010E078();
    if (temp_2 != -1) {
        M2C_FIELD(arg0, s32 *, 0x48) = temp_2;
        return;
    }
    temp_2_2 = func_0010FF58(arg0, arg1);
    if (temp_2_2 != temp_2) {
        temp_2_3 = (s32) ((temp_2 < temp_2_2) ? temp_2_2 : (temp_2_2 + 0xF)) >> 4;
        M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (temp_2_3 + M2C_FIELD(arg0, s32 *, 0xF0));
        M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (temp_2_2 - (temp_2_3 * 0x10));
        temp_2_4 = func_0010FF08(arg0, temp_2_2, temp_2_2);
        if (temp_2_4 != temp_2) {
            M2C_FIELD(arg0, s32 *, 0x48) = temp_2_4;
        }
    }
}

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

s32 func_004A4598(void *);                          /* extern */
extern M2C_UNK D_005699E8;

void func_00479710(s32 arg0) {
    s32 temp_2;
    s32 var_16;
    void *temp_3;

    var_16 = 0;
loop_1:
    temp_2 = func_004A4598((var_16 * 0x2C) + &D_005699E8);
    temp_3 = arg0 + (var_16 * 4);
    var_16 += 1;
    M2C_FIELD(temp_3, s32 *, 0x808) = temp_2;
    if (var_16 < 5) {
        goto loop_1;
    }
}

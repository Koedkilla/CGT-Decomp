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

s32 func_004C7960(s32);                             /* extern */
M2C_UNK func_004C8FB0(s32, s32, s32, s32);          /* extern */
extern M2C_UNK D_00618839;

void me_line_speed_s(s32 arg0, s32 arg1, s32 arg2, s32 arg4) {
    s32 temp_16;
    s32 temp_2;
    void *temp_4;
    void *var_4;

    temp_16 = arg4 + 0x15C;
    temp_2 = func_004C7960(temp_16);
    temp_4 = temp_2 + temp_16;
    if ((temp_2 != 0) && (*(M2C_FIELD(temp_4, s8 *, -1) + &D_00618839) & 8)) {
        var_4 = temp_4 - 1;
loop_3:
        M2C_FIELD(var_4, s8 *, 0) = 0;
        if (var_4 != temp_16) {
            var_4 -= 1;
            if (*(M2C_FIELD(var_4, s8 *, -1) + &D_00618839) & 8) {
                goto loop_3;
            }
        }
    }
    func_004C8FB0(arg0, arg1, arg2, temp_16);
}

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

void func_0018BE48(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6) {
    s32 temp_3;
    s32 temp_4;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    void *temp_10;
    void *temp_10_2;
    void *var_10;

    if (arg1 != 1) {
        if (arg1 < 2) {
            var_5 = -1;
            goto block_10;
        }
        if (arg1 != 2) {
            var_5 = -1;
            if (arg1 != 3) {
                goto block_10;
            }
            var_5 = 1;
            var_4 = 1;
        } else {
            var_5 = -1;
            var_4 = 1;
        }
    } else {
        var_5 = 1;
block_10:
        var_4 = -1;
    }
    var_3 = 7;
    M2C_FIELD(arg6, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + arg2);
    M2C_FIELD(arg6, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + arg3);
    var_10 = arg6 + 0x20;
    do {
        var_3 -= 1;
        M2C_FIELD(var_10, s64 *, 0x10) = (s64) M2C_FIELD(var_10, s64 *, -0x10);
        var_10 += 0x20;
    } while (var_3 >= 0);
    temp_3 = (var_4 * arg5) + arg3;
    temp_4 = (var_5 * arg4) + arg2;
    M2C_FIELD(var_10, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + arg2);
    M2C_FIELD(var_10, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_3);
    temp_10 = var_10 + 0x20;
    M2C_FIELD(temp_10, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_4);
    M2C_FIELD(temp_10, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_3);
    temp_10_2 = temp_10 + 0x20;
    M2C_FIELD(temp_10_2, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_4);
    M2C_FIELD(temp_10_2, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + arg3);
}

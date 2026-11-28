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

u32 func_0015B270(s32);                             /* extern */
s32 func_0015B2E0(s32, s32);                        /* extern */

s32 trigger_0015aa68(void *arg0, s32 arg1, u32 *arg2, s32 *arg3) {
    s32 temp_18;
    s32 var_16;
    s32 var_17;
    u32 temp_hi;
    void *temp_19;

    var_17 = 0;
    temp_hi = func_0015B270(arg1) % (u32) M2C_FIELD(arg0, u32 *, 0xC);
    temp_19 = M2C_FIELD(arg0, s32 *, 0) + (temp_hi * 0x14);
    temp_18 = M2C_FIELD(temp_19, s32 *, 0xC);
    var_16 = 0;
    if (temp_18 > 0) {
loop_2:
        if (func_0015B2E0(arg1, M2C_FIELD(temp_19, s32 *, 0) + var_16) != 0) {
            *arg2 = temp_hi;
            *arg3 = var_17;
            return 1;
        }
        var_17 += 1;
        var_16 += 0x4B0;
        if (var_17 >= temp_18) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    *arg2 = -1U;
    *arg3 = -1;
    return 0;
}

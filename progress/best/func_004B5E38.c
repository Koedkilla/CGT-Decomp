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

void func_004B5E38(void *arg0, s32 *arg1) {
    s32 temp_5;
    s32 var_2;
    u32 temp_4;
    u32 temp_5_2;
    u32 var_3;

    temp_5 = *arg1;
    if (temp_5 == 0) {
        M2C_FIELD(arg0, s64 *, 0x120) = (s64) ((M2C_FIELD(arg0, s64 *, 0x120) | 0x40000) & 0xFFFDFFFF);
        return;
    }
    temp_4 = M2C_FIELD(arg0, u32 *, 0x110);
    var_3 = 0;
    if (temp_4 != 0) {
        var_2 = 0 * 4;
loop_5:
        var_3 += 1;
        if (M2C_FIELD((arg0 + var_2), s32 *, 0x48) != temp_5) {
            var_2 = var_3 * 4;
            if (var_3 >= temp_4) {
                goto block_7;
            }
            goto loop_5;
        }
        M2C_FIELD(arg0, s64 *, 0x120) = (s64) (M2C_FIELD(arg0, s64 *, 0x120) & 0xFFFBFFFF);
        return;
    }
block_7:
    temp_5_2 = M2C_FIELD(arg0, u32 *, 0x110);
    if (temp_5_2 < 0x32U) {
        M2C_FIELD(arg0, s64 *, 0x120) = (s64) (M2C_FIELD(arg0, s64 *, 0x120) & 0xFFFBFFFF);
        M2C_FIELD((arg0 + (temp_5_2 * 4)), s32 *, 0x48) = (s32) *arg1;
        M2C_FIELD(arg0, u32 *, 0x110) = (u32) (temp_5_2 + 1);
    }
}

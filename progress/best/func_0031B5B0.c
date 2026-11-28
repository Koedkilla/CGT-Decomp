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

void func_0031B5B0(void *arg0) {
    s32 temp_4;
    s32 temp_5;
    u32 var_6;
    void *temp_3;
    void *temp_4_2;

    var_6 = 0;
    if (M2C_FIELD(arg0, u32 *, 4) != 0) {
loop_2:
        temp_4 = var_6 << 7;
        temp_5 = (0xBFFFFFFF << 5) | 0x1F;
        var_6 += 1;
        temp_3 = temp_4 + M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(temp_3, s64 *, 0x70) = (s64) (M2C_FIELD(temp_3, s64 *, 0x70) & temp_5);
        temp_4_2 = temp_4 + M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(temp_4_2, s64 *, 0x70) = (s64) (M2C_FIELD(temp_4_2, s64 *, 0x70) & temp_5);
        if (var_6 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
            goto loop_2;
        }
    }
}

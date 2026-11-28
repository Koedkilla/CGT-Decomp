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

M2C_UNK func_002A05C0(s32, s32, s64);               /* extern */

s32 func_002A4980(s32 arg0, s64 arg1, void *arg2) {
    s32 var_20;
    s64 temp_16_2;
    s64 var_19;
    u32 temp_16;
    void *temp_17;

    var_20 = arg0;
    var_19 = arg1;
loop_8:
    if (var_19 > 0) {
        if (M2C_FIELD(arg2, s32 *, 0x10) != 0) {
            temp_17 = M2C_FIELD(arg2, void **, 0);
            temp_16 = M2C_FIELD(temp_17, u32 *, 4);
            if (temp_16 == 0) {
                M2C_FIELD(arg2, void **, 0) = (void *) (temp_17 + 8);
                M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(arg2, s32 *, 4) - 1);
            } else {
                temp_16_2 = ((u32) var_19 < temp_16) ? var_19 : (s64) temp_16;
                if (M2C_FIELD(arg2, s32 *, 0x14) == 0) {
                    func_002A05C0(var_20, M2C_FIELD(temp_17, s32 *, 0), temp_16_2);
                } else {
                    func_002A05C0(M2C_FIELD(temp_17, s32 *, 0), var_20, temp_16_2);
                }
                var_19 -= temp_16_2;
                M2C_FIELD(temp_17, s32 *, 0) = (s32) (M2C_FIELD(temp_17, s32 *, 0) + temp_16_2);
                M2C_FIELD(temp_17, u32 *, 4) = (u32) (M2C_FIELD(temp_17, u32 *, 4) - temp_16_2);
                var_20 += temp_16_2;
                M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) - temp_16_2);
                M2C_FIELD(arg2, s64 *, 8) = (s64) (M2C_FIELD(arg2, s64 *, 8) + ((u64) (temp_16_2 << 0x20) >> 0x20));
            }
            goto loop_8;
        }
    }
    return 0;
}

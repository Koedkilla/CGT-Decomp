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

M2C_UNK func_004C7E28(s32, s32, M2C_UNK);           /* extern */

void func_00288B20(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4_2;
    s32 temp_5_2;
    s32 var_17;
    u32 var_18;
    u32 var_19;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17;
    void *temp_18;
    void *temp_4;
    void *temp_5;

    var_18 = 0;
    if (arg2 != 0) {
        do {
            temp_16 = var_18 * 0x128;
            var_19 = 0;
            temp_17 = arg1 + temp_16;
            temp_16_2 = arg0 + temp_16;
            func_004C7E28(temp_16_2 + 4, temp_17 + 4, 0x15);
            M2C_FIELD(temp_16_2, s32 *, 0) = (s32) M2C_FIELD(temp_17, s32 *, 0);
            temp_2 = M2C_FIELD(temp_17, s32 *, 0x120);
            M2C_FIELD(temp_16_2, s32 *, 0x120) = temp_2;
            if (temp_2 != 0) {
                temp_2_2 = var_18 * 0x128;
                var_17 = 0;
                temp_18 = temp_2_2 + arg1;
                temp_16_3 = temp_2_2 + arg0;
loop_4:
                var_19 += 1;
                temp_5 = var_17 + M2C_FIELD(temp_18, s32 *, 0x124);
                temp_4 = var_17 + M2C_FIELD(temp_16_3, s32 *, 0x124);
                M2C_FIELD(temp_4, s64 *, 0) = (s64) M2C_FIELD(temp_5, s64 *, 0);
                M2C_FIELD(temp_4, s64 *, 8) = (s64) M2C_FIELD(temp_5, s64 *, 8);
                M2C_FIELD(temp_4, s64 *, 0x10) = (s64) M2C_FIELD(temp_5, s64 *, 0x10);
                M2C_FIELD(temp_4, s64 *, 0x18) = (s64) M2C_FIELD(temp_5, s64 *, 0x18);
                M2C_FIELD(temp_4, s64 *, 0x20) = (s64) M2C_FIELD(temp_5, s64 *, 0x20);
                temp_4_2 = M2C_FIELD(temp_16_3, s32 *, 0x124) + var_17 + 2;
                temp_5_2 = M2C_FIELD(temp_18, s32 *, 0x124) + var_17 + 2;
                var_17 += 0x28;
                func_004C7E28(temp_4_2, temp_5_2, 0x10);
                if (var_19 < (u32) M2C_FIELD(temp_16_3, u32 *, 0x120)) {
                    goto loop_4;
                }
            }
            var_18 += 1;
        } while (var_18 < arg2);
    }
}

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

M2C_UNK func_004C7E28(void *, s32, M2C_UNK);        /* extern */
extern u32 D_00556988;
extern M2C_UNK D_00834608;
extern M2C_UNK D_00834F48;

void func_00289630(void *arg0, u32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_5;
    s32 var_18;
    s32 var_19;
    s64 temp_3;
    u32 var_20;
    void *temp_17;
    void *temp_4;
    void *temp_4_2;
    void *var_16;

    if ((u32) D_00556988 < 8U) {
        var_20 = 0;
        temp_17 = (D_00556988 * 0x128) + &D_00834608;
        M2C_FIELD(temp_17, void **, 0x124) = (void *) ((D_00556988 * 0x410) + &D_00834F48);
        if (arg1 != 0) {
            var_16 = arg0;
            var_19 = arg0 + 2;
            var_18 = 0;
loop_3:
            temp_5 = var_19;
            temp_4 = var_18 + M2C_FIELD(temp_17, void **, 0x124);
            var_20 += 1;
            M2C_FIELD(temp_4, s64 *, 0) = (s64) M2C_FIELD(var_16, s64 *, 0);
            var_19 += 0x28;
            M2C_FIELD(temp_4, s64 *, 8) = (s64) M2C_FIELD(var_16, s64 *, 8);
            M2C_FIELD(temp_4, s64 *, 0x10) = (s64) M2C_FIELD(var_16, s64 *, 0x10);
            M2C_FIELD(temp_4, s64 *, 0x18) = (s64) M2C_FIELD(var_16, s64 *, 0x18);
            temp_3 = M2C_FIELD(var_16, s64 *, 0x20);
            var_16 += 0x28;
            M2C_FIELD(temp_4, s64 *, 0x20) = temp_3;
            temp_4_2 = M2C_FIELD(temp_17, void **, 0x124) + var_18 + 2;
            var_18 += 0x28;
            func_004C7E28(temp_4_2, temp_5, 0x10);
            if (var_20 < arg1) {
                goto loop_3;
            }
        }
        M2C_FIELD(temp_17, u32 *, 0x120) = arg1;
        M2C_FIELD(temp_17, s32 *, 0) = (s32) *arg2;
        func_004C7E28(temp_17 + 4, arg3, 0x15);
        D_00556988 += 1;
    }
}

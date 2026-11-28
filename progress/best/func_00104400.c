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

M2C_UNK func_001032E0(void *, u32);                 /* extern */
M2C_UNK func_0019B700(s32, s32);                    /* extern */

void func_00104400(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_4;
    s32 var_3;
    s32 var_5;
    u32 var_17;
    u32 var_18;
    void *temp_4_2;
    void *var_3_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x78) != 0) {
        var_3 = 0 * 0x34;
        do {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x74);
            var_18 = 0;
            var_5 = 0;
            if (M2C_FIELD((var_3 + temp_4), s32 *, 0x1C) != 0) {
                temp_16 = var_17 * 0x34;
                var_3_2 = temp_16 + temp_4;
                do {
                    temp_4_2 = (var_18 * 8) + M2C_FIELD(var_3_2, s32 *, 0x18);
                    if (M2C_FIELD(temp_4_2, s32 *, 4) == arg1) {
                        func_0019B700(M2C_FIELD(temp_4_2, s32 *, 0), var_5);
                        var_5 = 1;
                    }
                    var_18 += 1;
                    var_3_2 = temp_16 + M2C_FIELD(arg0, s32 *, 0x74);
                } while (var_18 < (u32) M2C_FIELD(var_3_2, u32 *, 0x1C));
            }
            if (var_5 == 1) {
                func_001032E0(arg0, var_17);
            }
            var_17 += 1;
            var_3 = var_17 * 0x34;
        } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0x78));
    }
}

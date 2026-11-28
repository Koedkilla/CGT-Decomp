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

void func_0037F5F0(void *arg0, void *arg1) {
    s32 temp_3;
    u32 var_7;
    void *temp_2;
    void *var_3;
    void *var_6;

    if ((arg1 != NULL) && (temp_3 = M2C_FIELD(arg0, s32 *, 0x7AC), (temp_3 != 0x64))) {
        temp_2 = M2C_FIELD(arg0, void **, 0x7B8);
        var_6 = temp_2;
        if (temp_2 == NULL) {
            M2C_FIELD(arg0, void **, 0x7B8) = arg1;
            M2C_FIELD(arg0, s32 *, 0x7AC) = (s32) (temp_3 + 1);
            return;
        }
        var_3 = M2C_FIELD(var_6, void **, 0xB0);
        var_7 = 0;
        if (var_3 != NULL) {
loop_5:
            var_6 = var_3;
            var_3 = M2C_FIELD(var_6, void **, 0xB0);
            var_7 += 1;
            if (var_3 != NULL) {
                if (var_7 < 0x64U) {
                    goto loop_5;
                }
            }
        }
        if (var_7 != 0x64) {
            M2C_FIELD(var_6, void **, 0xB0) = arg1;
            M2C_FIELD(arg1, void **, 0xAC) = var_6;
            M2C_FIELD(arg0, s32 *, 0x7AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x7AC) + 1);
        }
    }
}

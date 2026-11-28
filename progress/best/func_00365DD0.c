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

void func_00365DD0(void *arg0, void *arg1, s32 arg2) {
    s32 temp_3;
    void *temp_2;
    void *var_16;
    void *var_3;
    void *var_5;

    temp_3 = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_3 >> 0x13) & 1) {
        if (((s32) M2C_FIELD(arg1, s32 *, 0) >> 8) & 1) {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (temp_3 & ~arg2);
            temp_2 = M2C_FIELD(arg0, void **, 0x38);
            var_3 = temp_2;
            if (arg1 == temp_2) {
                M2C_FIELD(arg0, void **, 0x38) = (void *) M2C_FIELD(arg1, void **, 0xA4);
            } else {
loop_4:
                if (var_3 != NULL) {
                    if (M2C_FIELD(var_3, void **, 0xA4) != arg1) {
                        var_3 = M2C_FIELD(var_3, void **, 0xA4);
                        goto loop_4;
                    }
                }
                M2C_FIELD(var_3, void **, 0xA4) = (void *) M2C_FIELD(arg1, void **, 0xA4);
            }
            M2C_FIELD(arg1, void **, 0xA4) = NULL;
        }
        var_16 = M2C_FIELD(arg1, void **, 0x10);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) & 0xFFF7FFFF);
        if (var_16 != NULL) {
            var_5 = var_16;
            do {
                func_00365DD0(arg0, var_5, arg2);
                var_16 = M2C_FIELD(var_16, void **, 0x14);
                var_5 = var_16;
            } while (var_16 != NULL);
        }
    }
}

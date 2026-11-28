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

void func_00303FC0(void *arg0) {
    s32 temp_7;
    s32 var_9;
    u32 temp_11;
    u32 temp_13;
    u32 var_6;
    u32 var_8;
    void **temp_10;
    void *temp_3;
    void *var_12;
    void *var_5;

    var_12 = NULL;
    var_9 = 0xFFFFFFFF;
    temp_13 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x328), u32 *, 4);
    var_8 = 0;
    if (temp_13 != 0) {
        do {
            temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x328), s32 *, 0) + (var_8 * 0x250);
            temp_7 = M2C_FIELD(temp_3, s32 *, 0x240);
            if (temp_7 != var_9) {
                temp_11 = M2C_FIELD(arg0, u32 *, 0x90);
                var_9 = temp_7;
                var_6 = 0;
                if (temp_11 != 0) {
                    temp_10 = M2C_FIELD(arg0, void ***, 0x8C);
                    var_5 = *temp_10;
loop_7:
                    if (M2C_FIELD(var_5, s32 *, 0x19C) != temp_7) {
                        var_6 += 1;
                        if (var_6 < temp_11) {
                            var_5 = *((var_6 * 4) + temp_10);
                            goto loop_7;
                        }
                    } else {
                        var_12 = M2C_FIELD(var_5, void **, 0x1A0);
                    }
                }
            }
            var_8 += 1;
            if (var_12 != NULL) {
                M2C_FIELD(temp_3, void **, 0x244) = (void *) M2C_FIELD(var_12, void **, 0x40);
                M2C_FIELD(var_12, void **, 0x40) = temp_3;
            }
        } while (var_8 < temp_13);
    }
}

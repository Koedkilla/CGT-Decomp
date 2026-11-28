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

M2C_UNK func_002D6F00(s32, void *);                 /* extern */
void *func_002D97B8(void *);                        /* extern */

void func_002D47A0(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_19;
    s32 var_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_4_2;
    void *var_16;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x234);
    if (temp_4 != 0) {
        func_002D6F00(temp_4, arg0);
    }
    var_16 = M2C_FIELD(arg0, void **, 0xB4);
    var_19 = 0;
    if (var_16 != NULL) {
        do {
            temp_3 = M2C_FIELD(var_16, s32 *, 0x14);
            if (((temp_3 >> 1) & 1) || ((temp_3 >> 3) & 1)) {
                temp_4_2 = (var_19 * 0x10) + M2C_FIELD(arg0, s32 *, 0x1E8);
                if (M2C_FIELD(M2C_FIELD(temp_4_2, void **, 8), s32 *, 4) & 1) {
                    temp_2 = func_002D97B8(temp_4_2);
                    if (temp_2 != NULL) {
                        temp_2_2 = M2C_FIELD(temp_2, void **, 0xB4);
                        var_3 = 0;
                        if (temp_2_2 != NULL) {
                            var_3 = ((M2C_FIELD(temp_2_2, s32 *, 0xC) ^ 2) == 0) ? 1 : 0;
                        }
                        if (var_3 != 0) {
                            func_002D47A0(temp_2);
                        }
                    }
                }
                var_19 += 1;
            }
            var_16 = M2C_FIELD(var_16, void **, 0xF0);
        } while (var_16 != NULL);
    }
}

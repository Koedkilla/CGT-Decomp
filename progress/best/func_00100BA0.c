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

M2C_UNK func_00100728(void *, void *, void *);      /* extern */
M2C_UNK func_00112018(void *);                      /* extern */
M2C_UNK func_001E2810(void *);                      /* extern */
s32 func_001E3F78(void *);                          /* extern */
M2C_UNK func_001E4240(void *);                      /* extern */
M2C_UNK func_001F5FF0(void *);                      /* extern */
s32 func_001F89D0(void *);                          /* extern */

void func_00100BA0(void *arg0) {
    s32 var_20;
    s32 var_2;
    u32 var_19;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    var_19 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x3C);
    var_20 = 0;
    if (temp_3 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
            M2C_FIELD(arg0, void **, 0xA4) = temp_3;
        }
        temp_18 = M2C_FIELD(arg0, void **, 0x3C);
        if (M2C_FIELD(arg0, u32 *, 0x60) != 0) {
loop_5:
            var_19 += 1;
            func_001E2810(M2C_FIELD(arg0, void **, 0x3C));
            if (func_001F89D0(M2C_FIELD(arg0, void **, 0x3C)) == 0) {
                temp_4 = M2C_FIELD(arg0, void **, 0x3C);
                var_2 = 1;
                if (M2C_FIELD(temp_4, f32 *, 0x180) == 0.0f) {
                    var_2 = 0;
                }
                if (var_2 == 1) {
                    func_001F5FF0(temp_4);
                    temp_4_2 = M2C_FIELD(arg0, void **, 0x3C);
                    if (M2C_FIELD(temp_4_2, s8 *, 0x24B) & 1) {
                        if (func_001E3F78(temp_4_2) != 0) {
                            func_00112018(M2C_FIELD(arg0, void **, 0x3C));
                        }
                        func_001E4240(M2C_FIELD(arg0, void **, 0x3C));
                    }
                }
            }
            temp_17 = M2C_FIELD(arg0, void **, 0x3C);
            func_00100728(arg0, arg0 + 0x14, arg0 + 0x3C);
            if (M2C_FIELD(arg0, void **, 0x3C) == NULL) {
                M2C_FIELD(arg0, void **, 0x3C) = temp_18;
            }
            temp_2 = M2C_FIELD(arg0, void **, 0x3C);
            if ((temp_2 == temp_18) || (temp_2 == temp_17)) {
                var_20 = 1;
            }
            if (var_19 < (u32) M2C_FIELD(arg0, u32 *, 0x60)) {
                if (var_20 == 0) {
                    goto loop_5;
                }
            }
        }
    }
}

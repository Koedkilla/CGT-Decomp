/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_002B00B8(void *);                      /* extern */
extern M2C_UNK D_0055D1C0;

void func_002B6AA0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_4;
    void **temp_2_3;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *var_16;
    void *var_17;
    void *var_20;

    var_17 = M2C_FIELD(&D_0055D1C0, void **, 0);
    if (var_17 != NULL) {
loop_2:
        if (M2C_FIELD(var_17, s32 *, 0xC) != arg1) {
            var_17 = M2C_FIELD(var_17, void **, 0x54);
            if (var_17 == NULL) {

            } else {
                goto loop_2;
            }
        } else {
            var_16 = M2C_FIELD(var_17, void **, 0x8C);
            if (var_16 != NULL) {
                var_20 = M2C_FIELD(var_16, void **, 0x14);
loop_7:
                temp_3 = M2C_FIELD(var_16, void **, 8);
                temp_2 = M2C_FIELD(temp_3, s32 *, 0x30) - 1;
                M2C_FIELD(temp_3, s32 *, 0x30) = temp_2;
                if (temp_2 == 0) {
                    func_002B00B8(M2C_FIELD(var_16, void **, 8));
                }
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
                M2C_FIELD(var_16, void **, 8) = arg0;
                temp_2_2 = M2C_FIELD(arg0, void **, 0x8C);
                M2C_FIELD(var_16, void **, 0x14) = temp_2_2;
                if (temp_2_2 != NULL) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x18) = (void *) (var_16 + 0x14);
                }
                M2C_FIELD(arg0, void **, 0x8C) = var_16;
                M2C_FIELD(var_16, s32 *, 0x18) = (s32) (arg0 + 0x8C);
                var_16 = var_20;
                if (var_16 != NULL) {
                    var_20 = M2C_FIELD(var_16, void **, 0x14);
                    goto loop_7;
                }
            }
            temp_3_2 = M2C_FIELD(var_17, void **, 0x54);
            temp_2_3 = M2C_FIELD(var_17, void ***, 0x58);
            if (temp_3_2 != NULL) {
                M2C_FIELD(temp_3_2, void ***, 0x58) = temp_2_3;
            } else {
                M2C_FIELD(&D_0055D1C0, void ***, 4) = temp_2_3;
            }
            *M2C_FIELD(var_17, void ***, 0x58) = M2C_FIELD(var_17, void **, 0x54);
            temp_2_4 = M2C_FIELD(var_17, s32 *, 0x30) - 1;
            M2C_FIELD(var_17, s32 *, 0x30) = temp_2_4;
            if (temp_2_4 == 0) {
                func_002B00B8(var_17);
            }
        }
    }
}

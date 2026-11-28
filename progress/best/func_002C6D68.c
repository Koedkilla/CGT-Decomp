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

M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
extern s32 D_0055E758;
extern M2C_UNK D_006351B0;

s32 func_002C6D68(s32 arg0) {
    s32 var_18;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *var_16;

    var_18 = 0;
    func_004D5320(D_0055E758);
    var_16 = M2C_FIELD(&D_006351B0, void **, 0);
loop_1:
    if (var_16 == NULL) {
        var_18 = -0x1C;
    } else {
        if (M2C_FIELD(var_16, s16 *, 8) != arg0) {
            var_16 = M2C_FIELD(var_16, void **, 0);
            goto loop_1;
        }
        if (var_16 != NULL) {
            if (M2C_FIELD(var_16, s16 *, 0xA) <= 0) {
                temp_3 = M2C_FIELD(var_16, void **, 0);
                if (temp_3 == NULL) {
                    M2C_FIELD(&D_006351B0, void ***, 4) = (void **) M2C_FIELD(var_16, void ***, 4);
                } else {
                    M2C_FIELD(temp_3, void ***, 4) = (void **) M2C_FIELD(var_16, void ***, 4);
                }
                *M2C_FIELD(var_16, void ***, 4) = M2C_FIELD(var_16, void **, 0);
                temp_4 = M2C_FIELD(var_16, void **, 0x4C);
                if (temp_4 != NULL) {
                    func_00299800(temp_4);
                }
                temp_4_2 = M2C_FIELD(var_16, void **, 0x50);
                if (temp_4_2 != NULL) {
                    func_00299800(temp_4_2);
                }
                temp_4_3 = M2C_FIELD(var_16, void **, 0x54);
                if (temp_4_3 != NULL) {
                    func_00299800(temp_4_3);
                }
                temp_4_4 = M2C_FIELD(var_16, void **, 0x58);
                if (temp_4_4 != NULL) {
                    func_00299800(temp_4_4);
                }
                func_00299800(var_16);
            } else {
                var_18 = -0x17;
            }
        } else {
            var_18 = -0x1C;
        }
    }
    func_004D5300(D_0055E758);
    return var_18;
}

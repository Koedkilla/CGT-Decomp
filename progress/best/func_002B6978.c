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

M2C_UNK func_002B00B8(void *);                      /* extern */
extern M2C_UNK D_0055D1C0;

void func_002B6978(void *arg0) {
    s32 temp_2;
    void *temp_19;
    void *temp_2_2;
    void *temp_3;
    void *var_16;
    void *var_17;

    var_17 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xC);
    if (var_17 == NULL) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        goto block_22;
    }
    if (M2C_FIELD(M2C_FIELD(var_17, void **, 0), u8 *, 1) != 2) {
        var_17 = M2C_FIELD(var_17, void **, 0x10);
loop_5:
        if (var_17 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x54) = 0;
            goto block_22;
        }
        if (M2C_FIELD(M2C_FIELD(var_17, void **, 0), u8 *, 1) != 2) {
            var_17 = M2C_FIELD(var_17, void **, 0x10);
            goto loop_5;
        }
        goto block_11;
    }
block_11:
    if (var_17 == NULL) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
block_22:
        M2C_FIELD(arg0, void ***, 0x58) = (void **) M2C_FIELD(&D_0055D1C0, void ***, 4);
        *M2C_FIELD(&D_0055D1C0, void ***, 4) = arg0;
        M2C_FIELD(&D_0055D1C0, void ***, 4) = (void **) (arg0 + 0x54);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
    } else {
        var_16 = M2C_FIELD(arg0, void **, 0x8C);
        if (var_16 != NULL) {
            do {
                temp_19 = M2C_FIELD(var_16, void **, 0x14);
                temp_3 = M2C_FIELD(var_16, void **, 8);
                temp_2 = M2C_FIELD(temp_3, s32 *, 0x30) - 1;
                M2C_FIELD(temp_3, s32 *, 0x30) = temp_2;
                if (temp_2 == 0) {
                    func_002B00B8(M2C_FIELD(var_16, void **, 8));
                }
                M2C_FIELD(var_17, s32 *, 0x30) = (s32) (M2C_FIELD(var_17, s32 *, 0x30) + 1);
                M2C_FIELD(var_16, void **, 8) = var_17;
                temp_2_2 = M2C_FIELD(var_17, void **, 0x8C);
                M2C_FIELD(var_16, void **, 0x14) = temp_2_2;
                if (temp_2_2 != NULL) {
                    M2C_FIELD(M2C_FIELD(var_17, void **, 0x8C), void **, 0x18) = (void *) (var_16 + 0x14);
                }
                M2C_FIELD(var_17, void **, 0x8C) = var_16;
                M2C_FIELD(var_16, void **, 0x18) = (void *) (var_17 + 0x8C);
                var_16 = temp_19;
            } while (var_16 != NULL);
        }
    }
}

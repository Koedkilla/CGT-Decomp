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

M2C_UNK func_00468608(M2C_UNK *);                   /* extern */
M2C_UNK func_00468898(M2C_UNK *);                   /* extern */
M2C_UNK func_00468B88(M2C_UNK *);                   /* extern */
M2C_UNK func_00468CB8(s32, s32);                    /* extern */
M2C_UNK func_00468E98(s32, s32);                    /* extern */
M2C_UNK func_00469370(void *);                      /* extern */
M2C_UNK func_0046DE98(void *);                      /* extern */
M2C_UNK func_0046E848(M2C_UNK *);                   /* extern */
M2C_UNK func_0047A248();                            /* extern */
M2C_UNK func_0047A690(void *);                      /* extern */
extern M2C_UNK D_007AA6A0;

void func_004682C0(void) {
    M2C_UNK *var_16;
    M2C_UNK *var_16_3;
    M2C_UNK *var_16_4;
    M2C_UNK *var_16_6;
    M2C_UNK *var_4;
    M2C_UNK *var_4_3;
    M2C_UNK *var_4_4;
    M2C_UNK *var_4_6;
    void *var_16_2;
    void *var_16_5;
    void *var_16_7;
    void *var_4_2;
    void *var_4_5;
    void *var_4_7;

    var_16 = M2C_FIELD(&D_007AA6A0, M2C_UNK **, 0x1C);
    if (var_16 != NULL) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            func_0046E848(var_4);
            var_4 = var_16;
        } while (var_16 != NULL);
    }
    M2C_FIELD(&D_007AA6A0, M2C_UNK **, 0x1C) = NULL;
    func_00468E98(M2C_FIELD(&D_007AA6A0, s32 *, 0xC), M2C_FIELD(&D_007AA6A0, s32 *, 0x2C));
    M2C_FIELD(&D_007AA6A0, s32 *, 0xC) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x10) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2C) = 0;
    func_00468CB8(M2C_FIELD(&D_007AA6A0, s32 *, 0x14), M2C_FIELD(&D_007AA6A0, s32 *, 0x30));
    var_16_2 = M2C_FIELD(&D_007AA6A0, void **, 0);
    M2C_FIELD(&D_007AA6A0, s32 *, 0x14) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x18) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x30) = 0;
    if (var_16_2 != NULL) {
        var_4_2 = var_16_2;
        do {
            var_16_2 = M2C_FIELD(var_16_2, void **, 0x10);
            func_00469370(var_4_2);
            var_4_2 = var_16_2;
        } while (var_16_2 != NULL);
    }
    var_16_3 = M2C_FIELD(&D_007AA6A0, M2C_UNK **, 4);
    M2C_FIELD(&D_007AA6A0, void **, 0) = NULL;
    if (var_16_3 != NULL) {
        var_4_3 = var_16_3;
        do {
            var_16_3 = *var_16_3;
            func_00468898(var_4_3);
            var_4_3 = var_16_3;
        } while (var_16_3 != NULL);
    }
    var_16_4 = M2C_FIELD(&D_007AA6A0, M2C_UNK **, 8);
    M2C_FIELD(&D_007AA6A0, M2C_UNK **, 4) = NULL;
    if (var_16_4 != NULL) {
        var_4_4 = var_16_4;
        do {
            var_16_4 = *var_16_4;
            func_00468B88(var_4_4);
            var_4_4 = var_16_4;
        } while (var_16_4 != NULL);
    }
    var_16_5 = M2C_FIELD(&D_007AA6A0, void **, 0x20);
    M2C_FIELD(&D_007AA6A0, M2C_UNK **, 8) = NULL;
    if (var_16_5 != NULL) {
        var_4_5 = var_16_5;
        do {
            var_16_5 = M2C_FIELD(var_16_5, void **, 0x2C);
            func_0046DE98(var_4_5);
            var_4_5 = var_16_5;
        } while (var_16_5 != NULL);
    }
    var_16_6 = M2C_FIELD(&D_007AA6A0, M2C_UNK **, 0x24);
    M2C_FIELD(&D_007AA6A0, void **, 0x20) = NULL;
    if (var_16_6 != NULL) {
        var_4_6 = var_16_6;
        do {
            var_16_6 = *var_16_6;
            func_00468608(var_4_6);
            var_4_6 = var_16_6;
        } while (var_16_6 != NULL);
    }
    var_16_7 = M2C_FIELD(&D_007AA6A0, void **, 0x28);
    M2C_FIELD(&D_007AA6A0, M2C_UNK **, 0x24) = NULL;
    if (var_16_7 != NULL) {
        var_4_7 = var_16_7;
        do {
            var_16_7 = M2C_FIELD(var_16_7, void **, 0x40);
            func_0047A690(var_4_7);
            var_4_7 = var_16_7;
        } while (var_16_7 != NULL);
    }
    M2C_FIELD(&D_007AA6A0, void **, 0x28) = NULL;
    func_0047A248();
}

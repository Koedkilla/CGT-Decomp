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

s32 func_0015DBB0(D_00628730_rec *, M2C_UNK);       /* extern */
M2C_UNK func_00192448(s32);                         /* extern */
s32 func_00193798(void *);                          /* extern */
M2C_UNK func_00266B98(void *, s32);                 /* extern */
M2C_UNK func_002670F0(void *, void *);              /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
M2C_UNK func_003D2CD8(M2C_UNK, M2C_UNK);            /* extern */
extern s8 D_0055F920;
extern void *D_0055F98C;

f32 func_00266F20(void *arg0, s32 arg1) {
    f32 var_f0;
    s32 temp_4;
    s32 var_19;
    s32 var_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4_2;
    void *var_16;
    void *var_18;

    var_18 = NULL;
    var_19 = 0;
    func_003D2CD8(0, 0);
    M2C_FIELD(arg0, s8 *, 0x7F) = 0xE;
    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    func_00266B98(arg0, arg1);
    if (var_16 != NULL) {
        do {
            if (func_00193798(var_16) == 1) {
                func_002670F0(arg0, var_16);
                var_18 = (var_18 == NULL) ? var_16 : var_18;
                var_19 += 1;
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
    temp_3 = arg0 + 0x14C;
    temp_4 = M2C_FIELD(temp_3, s32 *, 4) + func_0015DBB0(&D_00628730, 1);
    M2C_FIELD(temp_3, s32 *, 4) = temp_4;
    func_00192448(temp_4);
    temp_4_2 = arg0 + 0xEC;
    M2C_FIELD(temp_4_2, s32 *, 4) = (s32) (M2C_FIELD(temp_4_2, s32 *, 4) + 0x42C80000);
    if (var_18 != NULL) {
        temp_2_2 = M2C_FIELD(var_18, void **, 0x8F4);
        var_5 = 0;
        if (temp_2_2 != NULL) {
            var_5 = M2C_FIELD(temp_2_2, s32 *, 0x24);
        }
        temp_2_3 = arg0 + 0x15C;
        M2C_FIELD(temp_2_3, s32 *, 4) = (s32) (M2C_FIELD(temp_2_3, s32 *, 4) + var_5);
    }
    temp_2 = arg0 + 0x19C;
    if (var_19 >= 0) {
        var_f0 = (f32) var_19;
    } else {
        var_f0 = 2.0f * (f32) ((var_19 & 1) | ((u32) var_19 >> 1));
    }
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0x3F000000;
    if (arg1 == 1) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x1AC);
        M2C_FIELD(temp_3_2, s32 *, 0x54) = 0x41;
        M2C_FIELD(temp_3_2, s32 *, 0x40) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x40) | 0x01000000);
        M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    }
    return ((f32) M2C_FIELD(temp_2, s32 *, 8) / var_f0) + 0.5f;
}

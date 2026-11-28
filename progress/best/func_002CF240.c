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

M2C_UNK func_00299800(M2C_UNK *);                   /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002CE2B8(s32 *);                       /* extern */
extern M2C_UNK D_0055EB54;
extern s32 D_0055EB58;

void func_002CF240(s32 arg0) {
    M2C_UNK *var_3;
    M2C_UNK *var_4;
    s32 *var_17;
    s32 temp_16;
    s32 var_2;
    void *temp_2;

    var_17 = &D_0055EB58;
    var_2 = D_0055EB58;
loop_1:
    if (var_17 != var_2) {
        temp_2 = M2C_FIELD(var_17, void **, 0x1C);
        if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x14) == arg0)) {
            temp_16 = func_002A48C8();
            M2C_FIELD(var_17, s8 *, 0x40) = 0;
            func_002CE2B8(var_17);
            func_002A4920(temp_16);
        }
    }
    var_17 += 0x50;
    if ((s32) var_17 < (s32) (&D_0055EB58 + 0x280)) {
        var_2 = *var_17;
        goto loop_1;
    }
    var_4 = D_0055EB54;
    var_3 = &D_0055EB54;
loop_11:
    if (var_4 != NULL) {
        if (M2C_FIELD(var_4, s32 *, 0x14) != arg0) {
            var_3 = var_4;
            var_4 = M2C_FIELD(var_4, M2C_UNK **, 0);
            goto loop_11;
        }
        *var_3 = (M2C_UNK *) M2C_FIELD(var_4, M2C_UNK **, 0);
        func_00299800(var_4);
    }
}

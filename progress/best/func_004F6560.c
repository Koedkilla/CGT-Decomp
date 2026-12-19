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

M2C_UNK func_002A06C0(s32, void *, M2C_UNK);        /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern void *D_0055CED8;

s32 func_004F6560(s32 arg0, s32 *arg1) {
    s32 temp_21;
    s32 var_17;
    s32 var_18;
    s32 var_4;
    void *var_16;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_18 = 0;
    var_17 = arg0;
    temp_21 = func_002A48C8();
    var_16 = D_0055CED8;
    if (var_16 == NULL) {
        goto block_10;
    }
    var_18 = 1;
    if (arg0 == 0) {
        goto loop_6;
    }
    var_4 = var_17;
    if (*arg1 > 0) {
        goto block_5;
    }
    var_18 = 0;
    goto block_10;
block_5:
    var_17 += 0x10;
    func_002A06C0(var_4, var_16 + 0x14, 0x10);
loop_6:
    var_16 = M2C_FIELD(var_16, void **, 4);
    if (var_16 == NULL) {
        goto block_10;
    }
    var_18 += 1;
    if (arg0 == 0) {
        goto loop_6;
    }
    var_4 = var_17;
    if (*arg1 >= var_18) {
        goto block_5;
    }
    var_18 -= 1;
block_10:
    func_002A4920(temp_21);
    *arg1 = var_18;
    return 0;
}

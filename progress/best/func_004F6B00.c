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

M2C_UNK func_002A06C0(void *, void *, M2C_UNK);     /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern void *D_0055E2E8;

s32 func_004F6B00(void *arg0, s32 *arg1) {
    s32 temp_22;
    s32 var_18;
    void *var_16;
    void *var_17;
    void *var_3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_18 = 0;
    var_17 = arg0;
    temp_22 = func_002A48C8();
    var_16 = D_0055E2E8;
    if (var_16 == &D_0055E2E8) {
        goto block_14;
    }
    var_18 = 1;
    if (arg0 == NULL) {
        goto loop_8;
    }
    if (*arg1 <= 0) {
        goto block_4;
    }
    var_3 = M2C_FIELD(var_16, void **, 0x1C);
    goto block_7;
block_4:
    var_18 = 0;
    goto block_14;
block_7:
    M2C_FIELD(var_17, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0x80);
    M2C_FIELD(var_17, s64 *, 8) = (s64) M2C_FIELD(M2C_FIELD(var_16, void **, 0x1C), s64 *, 0x48);
    func_002A06C0(var_17 + 0x10, var_16 + 0x44, 4);
    func_002A06C0(var_17 + 0x14, var_16 + 0x48, 4);
    M2C_FIELD(var_17, u16 *, 0x18) = (u16) M2C_FIELD(var_16, u16 *, 0x1A);
    M2C_FIELD(var_17, u16 *, 0x1A) = (u16) M2C_FIELD(var_16, u16 *, 0x18);
    M2C_FIELD(var_17, u16 *, 0x1C) = (u16) M2C_FIELD(M2C_FIELD(var_16, void **, 0x10), u16 *, 0x18);
    var_17 += 0x20;
loop_8:
    var_16 = M2C_FIELD(var_16, void **, 8);
    if (var_16 == &D_0055E2E8) {
        goto block_14;
    }
    var_18 += 1;
    if (arg0 == NULL) {
        goto loop_8;
    }
    if (*arg1 < var_18) {
        goto block_12;
    }
    var_3 = M2C_FIELD(var_16, void **, 0x1C);
    goto block_7;
block_12:
    var_18 -= 1;
block_14:
    func_002A4920(temp_22);
    *arg1 = var_18;
    return 0;
}

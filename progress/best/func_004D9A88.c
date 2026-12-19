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

M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
M2C_UNK func_004D7F20(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_004D8398(M2C_UNK);                     /* extern */
s32 func_004D89E0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_004D92F0();                            /* extern */
s32 func_004D93F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_0057C01C;
extern s32 D_0057C020;
extern s32 D_0057C028;
extern M2C_UNK D_007F6A80;
extern M2C_UNK D_007F7700;
extern M2C_UNK D_007F7740;
extern M2C_UNK D_007F7FC0;
extern M2C_UNK D_007F81C0;
extern M2C_UNK D_007F81E8;
extern M2C_UNK D_007F8200;
extern M2C_UNK D_007F8240;
extern M2C_UNK D_FFFFF;
extern M2C_UNK func_004D9550;
extern M2C_UNK func_004D9A40;

s32 func_004D9A88(void) {
    s32 sp10;
    M2C_UNK *var_2_2;
    M2C_UNK *var_3;
    s32 temp_16;
    s32 temp_3;
    s32 var_2;
    void *temp_4;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    func_004D8398(0);
    M2C_FIELD(&D_007F8240, s32 *, 0) = 0;
    M2C_FIELD(&D_007F8240, s32 *, 4) = 0;
    temp_16 = func_004DC3F0();
    func_004D7F20(0x80000011, &func_004D9550, &D_007F8200);
    func_004D7F20(0x80000013, &func_004D9A40, &D_007F8240);
    if (temp_16 == 0) {
        goto block_4;
    }
    func_004DC440();
    goto block_5;
block_2:
loop_3:
    if (var_2_2 != (M2C_UNK *)-1) {
        goto loop_3;
    }
block_4:
block_5:
    var_2 = -0x16;
    if (func_004D89E0(&D_007F81C0, 0x80000001, 0) < 0) {
        goto block_15;
    }
    var_2_2 = &D_FFFFF;
    if (M2C_FIELD(&D_007F81C0, s32 *, 0x24) == 0) {
        goto block_2;
    }
    func_004D92F0();
    func_004D5320(D_0057C028);
    var_3 = &D_007F7FC0;
    temp_4 = &D_007F7FC0 + 0x200;
    if ((u32) &D_007F7FC0 >= (u32) temp_4) {
        goto block_11;
    }
loop_9:
    M2C_FIELD(var_3, s32 *, 4) = 0;
    var_3 += 0x10;
    if ((u32) var_3 < (u32) temp_4) {
        goto loop_9;
    }
    goto block_12;
block_11:
block_12:
    func_004D5300(D_0057C028);
    M2C_FIELD(&D_007F6A80, M2C_UNK **, 0) = &D_007F7740;
    M2C_FIELD(&D_007F6A80, void **, 4) = (void *) (&D_007F7740 + 0x440);
    if (func_004D93F0(&D_007F81C0, 0xFF, 0, &D_007F6A80, 8, (s32) &D_007F7700, 8, 0, 0, 0) >= 0) {
        goto block_14;
    }
    return 0xFFFEFFFF;
block_14:
    D_007F81E8 = M2C_UNALIGNED32(M2C_FIELD(((s32) &D_007F7700 | 0x20000000), M2C_UNK *, 0));
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(((s32) (&D_007F7700 + 4) | 0x20000000), M2C_UNK *, 0));
    sp10 = temp_3;
    D_0057C01C = 1;
    var_2 = 0;
    D_0057C020 = temp_3 == 2;
block_15:
    return var_2;
}

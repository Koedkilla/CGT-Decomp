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

M2C_UNK func_001A5600(s32);                         /* extern */
M2C_UNK func_001A84F0(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_001A8968(M2C_UNK);                     /* extern */
s32 func_001A9110(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_001A9A20();                            /* extern */
s32 func_001A9B98(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_001AEBE8();                                /* extern */
M2C_UNK func_001AEC38();                            /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */
extern M2C_UNK D_F81E40;
extern M2C_UNK D_F81E80;
extern M2C_UNK D_F82700;
extern M2C_UNK D_F82900;
extern M2C_UNK D_F82928;
extern M2C_UNK D_F82940;
extern M2C_UNK D_FFFFF;
extern M2C_UNK func_001A9CF8;
extern M2C_UNK func_001AA1E8;
extern M2C_UNK func_0033AFA8;

s32 func_001AA230(void) {
    s32 sp10;
    M2C_UNK *var_2_2;
    M2C_UNK *var_3;
    s32 temp_16;
    s32 temp_3;
    s32 var_2;
    void *temp_4;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    func_001A8968(0);
    *(void **)0xF82980 = NULL;
    *(void **)0xF80004 = NULL;
    temp_16 = func_001AEBE8();
    func_001A84F0(0x80000011, &func_001A9CF8, &D_F82940);
    func_001A84F0(0x80000013, &func_001AA1E8, (M2C_UNK *)0xF80000);
    if (temp_16 == 0) {
        goto block_4;
    }
    func_001AEC38();
    goto block_5;
block_2:
loop_3:
    if (var_2_2 != (M2C_UNK *)-1) {
        goto loop_3;
    }
block_4:
block_5:
    var_2 = -0x16;
    if (func_001A9110(&D_F82900, 0x80000001, 0) < 0) {
        goto block_15;
    }
    var_2_2 = &D_FFFFF;
    if (M2C_FIELD(&D_F82900, s32 *, 0x24) == 0) {
        goto block_2;
    }
    func_001A9A20();
    ovl_netgui_a_func_001A5620(M2C_FIELD(&func_0033AFA8, s32 *, 0x2E8));
    var_3 = &D_F82700;
    temp_4 = &D_F82700 + 0x200;
    if ((u32) &D_F82700 >= (u32) temp_4) {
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
    func_001A5600(M2C_FIELD(&func_0033AFA8, s32 *, 0x2E8));
    *(M2C_UNK **)0xF811C0 = &D_F81E80;
    *(M2C_UNK **)0xF80004 = &D_F81E80 + 0x440;
    if (func_001A9B98(&D_F82900, 0xFF, 0, 0xF80000, 8, (s32) &D_F81E40, 8, 0, 0, 0) >= 0) {
        goto block_14;
    }
    return 0xFFFEFFFF;
block_14:
    D_F82928 = M2C_UNALIGNED32(M2C_FIELD(((s32) &D_F81E40 | 0x20000000), M2C_UNK *, 0));
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(((s32) (&D_F81E40 + 4) | 0x20000000), M2C_UNK *, 0));
    sp10 = temp_3;
    M2C_FIELD(&func_0033AFA8, s32 *, 0x2DC) = 1;
    var_2 = 0;
    M2C_FIELD(&func_0033AFA8, s32 *, 0x2E0) = (s32) (temp_3 == 2);
block_15:
    return var_2;
}

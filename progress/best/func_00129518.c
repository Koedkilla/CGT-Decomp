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

M2C_UNK func_00129650(void *, void *);              /* extern */
M2C_UNK func_004BEFA0(void *, s32);                 /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern s32 D_00551528;
extern s32 D_0055152C;
extern s32 D_00551530;
extern M2C_UNK D_005EBE78;
extern M2C_UNK D_008325A0;

s32 func_00129518(void *arg0) {
    M2C_UNK *temp_2;
    s32 temp_5;
    s32 var_17;
    s32 var_4;
    s32 var_5;
    s32 var_6;
    void *temp_18;
    void *temp_3;

    if (D_00551530 >= 0x10) {
        func_004C8D88(&D_005EBE78);
        goto block_8;
    }
    var_6 = 0;
    var_5 = 0;
    var_4 = 0;
loop_3:
    temp_18 = D_00551528 + var_4;
    var_6 += 1;
    if (M2C_FIELD(temp_18, s32 *, 8) == 0) {
        var_17 = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x1F4) = (s32) (var_5 + D_0055152C);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x1F8) = (s32) (var_5 + D_0055152C + 0xC40);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x1FC) = (s32) (var_5 + D_0055152C + 0x1880);
        do {
            temp_5 = var_17 << 6;
            temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), M2C_UNK **, 0x1F4);
            var_17 += 1;
            func_004BEFA0(((temp_2 != NULL) ? temp_2 : &D_008325A0) + temp_5, temp_5);
            temp_3 = M2C_FIELD(arg0, void **, 0x2C);
        } while (var_17 < 0x93);
        M2C_FIELD(temp_3, s32 *, 0x238) = (s32) (M2C_FIELD(temp_3, s32 *, 0x238) & 0xFFFDFFFF);
        func_00129650(temp_18, arg0);
        return 1;
    }
    var_5 += 0x24C0;
    var_4 += 0x2A0;
    if (var_6 >= 0x10) {
block_8:
        return 0;
    }
    goto loop_3;
}

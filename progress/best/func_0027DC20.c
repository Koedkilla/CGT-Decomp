/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00117598(s32, s32, s32, s64, s64, s64); /* extern */
s32 func_0014EDF0(M2C_UNK *);                       /* extern */
void *func_0014EE88(M2C_UNK *, s32);                /* extern */
M2C_UNK func_00249A88(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, void *); /* extern */
M2C_UNK func_0027DFF8(void *);                      /* extern */
s32 func_00281098(M2C_UNK, s32);                    /* extern */
s32 func_00283000(M2C_UNK, s32);                    /* extern */
void *func_003BC350(void *, M2C_UNK);               /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003CBA80(void *);                      /* extern */
M2C_UNK func_003CE188(s32, M2C_UNK);                /* extern */
M2C_UNK func_004294C0(s32, s32);                    /* extern */
extern s32 D_0054F570;
extern s32 D_00555F30;
extern s32 D_00627080;
extern M2C_UNK D_00627098;
extern void *D_00632834;
extern void *D_006335A0;
extern M2C_UNK func_0027DB00;

void func_0027DC20(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    s64 var_7;
    s64 var_8;
    s64 var_9;
    void *temp_5;
    void *temp_5_2;

    if (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) == M2C_FIELD(arg0, s32 *, 0x10)) {
        func_003CBA80(arg0);
        temp_16 = M2C_FIELD(&D_00627098, s32 *, 0xC);
        func_0027DFF8(arg0);
        if (func_00281098(5, temp_16) == 1) {
            if (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) == 0x8D7FD264) {
                var_4 = D_00627080;
                var_3 = M2C_FIELD(&D_00627098, s32 *, 0);
                temp_2 = var_3 + 0x40;
                if ((var_3 | var_4) & 7) {
                    do {
                        M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a1, ($v1) */);
                        M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($v1) */);
                        M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($v1) */);
                        M2C_ERROR(/* unknown instruction: ldl $a5, 0x1f($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a5, 0x18($v1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($a0) */);
                        M2C_ERROR(/* unknown instruction: sdr $a1, ($a0) */);
                        M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($a0) */);
                        var_7 = M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($a0) */);
                        M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($a0) */);
                        var_8 = M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($a0) */);
                        M2C_ERROR(/* unknown instruction: sdl $a5, 0x1f($a0) */);
                        var_9 = M2C_ERROR(/* unknown instruction: sdr $a5, 0x18($a0) */);
                        var_3 += 0x20;
                        var_4 += 0x20;
                    } while (var_3 != temp_2);
                } else {
                    do {
                        var_7 = M2C_FIELD(var_3, s64 *, 8);
                        var_8 = M2C_FIELD(var_3, s64 *, 0x10);
                        var_9 = M2C_FIELD(var_3, s64 *, 0x18);
                        M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
                        M2C_FIELD(var_4, s64 *, 8) = var_7;
                        M2C_FIELD(var_4, s64 *, 0x10) = var_8;
                        M2C_FIELD(var_4, s64 *, 0x18) = var_9;
                        var_3 += 0x20;
                        var_4 += 0x20;
                    } while (var_3 != temp_2);
                }
                M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $v0, ($v1) */);
                M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a0) */);
                M2C_ERROR(/* unknown instruction: sdr $v0, ($a0) */);
                M2C_FIELD(var_4, s32 *, 8) = (s32) M2C_FIELD(var_3, s32 *, 8);
                func_00117598(D_0054F570, temp_16, M2C_FIELD(D_00627080, u32 *, 0x44) & 7, var_7, var_8, var_9);
            }
            var_5 = M2C_FIELD(&D_00627098, s32 *, 8);
            if (M2C_FIELD(&D_00627098, u16 *, 0x10) != 0) {
                var_5 = M2C_FIELD(func_0014EE88(&D_00627098, M2C_FIELD(&D_00627098, s32 *, 0xC)), s32 *, 0x42C);
            }
            func_004294C0(((u32) M2C_FIELD(D_00627080, u32 *, 0x44) >> 3) & 1, var_5);
            goto block_18;
        }
        if (func_0014EDF0(&D_00627098) != 0) {
            temp_2_2 = func_00283000(0x58, temp_16);
            if ((temp_2_2 == 1) && (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) == 0x8D7FD264)) {
                if ((((u32) M2C_FIELD(D_00627080, u32 *, 0x44) >> 5) & 1) == temp_2_2) {
block_18:
                    func_003CE188(M2C_FIELD(D_006335A0, s32 *, 0x28), 4);
                } else {
                    func_00249A88(D_00555F30, 0x5B2DB680, 0x1C059B4C, 0x4CBD0249, &func_0027DB00, 2, arg0);
                    func_003BC678(D_006335A0, 0xA77CB5FD, 4);
                    temp_5 = M2C_FIELD(D_00632834, void **, 0x8C);
                    M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
                    temp_5_2 = M2C_FIELD(D_00632834, void **, 0x74);
                    M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) & 0xFFFF7FFF);
                }
            }
        }
    }
}

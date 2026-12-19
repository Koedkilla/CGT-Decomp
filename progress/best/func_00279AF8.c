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

M2C_UNK func_00249A88(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, void *); /* extern */
M2C_UNK func_00279870(s32, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_00279CF8(void *);                      /* extern */
s32 func_00281098(M2C_UNK, s32);                    /* extern */
s32 func_00283000(M2C_UNK, s32);                    /* extern */
void *func_003BC350(void *, M2C_UNK);               /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003CBA80(void *);                      /* extern */
M2C_UNK func_003CE188(s32, M2C_UNK);                /* extern */
s32 func_004C7138(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
extern s32 D_00555F30;
extern s32 D_006270A4;
extern M2C_UNK D_00629050;
extern void *D_00632834;
extern M2C_UNK D_00632848;
extern void *D_006335A0;
extern M2C_UNK func_002799D8;

void func_00279AF8(void *arg0) {
    s32 temp_16;
    s32 temp_19;
    void *temp_2;
    void *temp_5;
    void *temp_5_2;

    if (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) == M2C_FIELD(arg0, s32 *, 0x10)) {
        func_003CBA80(arg0);
        temp_19 = D_006270A4;
        func_00279CF8(arg0);
        if (func_00281098(5, temp_19) == 1) {
            temp_2 = D_006335A0;
            if (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) == 0x215067A4) {
                M2C_ERROR(/* unknown instruction: ldl $a0, 0x7($a3) */);
                M2C_ERROR(/* unknown instruction: ldr $a0, ($a3) */);
                M2C_ERROR(/* unknown instruction: ldl $a1, 0xf($a3) */);
                M2C_ERROR(/* unknown instruction: ldr $a1, 0x8($a3) */);
                M2C_ERROR(/* unknown instruction: sdl $a0, 0x7($a2) */);
                M2C_ERROR(/* unknown instruction: sdr $a0, ($a2) */);
                M2C_ERROR(/* unknown instruction: sdl $a1, 0xf($a2) */);
                M2C_ERROR(/* unknown instruction: sdr $a1, 0x8($a2) */);
                M2C_ERROR(/* unknown instruction: ldl $a0, 0x17($a3) */);
                M2C_ERROR(/* unknown instruction: ldr $a0, 0x10($a3) */);
                M2C_ERROR(/* unknown instruction: ldl $a1, 0x1f($a3) */);
                M2C_ERROR(/* unknown instruction: ldr $a1, 0x18($a3) */);
                M2C_ERROR(/* unknown instruction: sdl $a0, 0x17($a2) */);
                M2C_ERROR(/* unknown instruction: sdr $a0, 0x10($a2) */);
                M2C_ERROR(/* unknown instruction: sdl $a1, 0x1f($a2) */);
                M2C_FIELD(&D_00629050, s32 *, 0x20) = (s32) M2C_FIELD(&D_00632848, s32 *, 0x20);
                func_00279870(M2C_FIELD(&D_00632848, s32 *, 0x20), M2C_ERROR(/* unknown instruction: sdr $a1, 0x18($a2) */), &D_00629050, &D_00632848);
            }
            func_003CE188(M2C_FIELD(temp_2, s32 *, 0x28), 4);
        } else {
            temp_16 = (func_004C7138(&D_00632848, &D_00629050, 0x24) != 0) ? 1 : 0;
            if (temp_16 == 1) {
                if ((func_00283000(0x58, temp_19) == temp_16) && (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) == 0x215067A4)) {
                    func_00249A88(D_00555F30, 0x8B0DAAF9, 0x1F42F7C5, 0x4CBD0249, &func_002799D8, 2, arg0);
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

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

f32 func_00291EE0(f32);                             /* extern */
M2C_UNK func_002961B8(s32);                         /* extern */
M2C_UNK func_003EFE40(void *, void *, M2C_UNK);     /* extern */
f32 func_00406F48(s32, s32 *);                      /* extern */
extern void *D_0055F930;
extern s32 D_0055F97C;

void func_003EFF00(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6) {
    f32 temp_f1;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f21_3;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f23_2;
    f32 temp_f24;
    f32 temp_f24_2;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f27_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f4;
    void *temp_17;

    temp_f31 = fparg0 * 0.5f;
    temp_f27 = fparg1 * 0.5f;
    temp_17 = arg0 + 0x180;
    temp_f21 = 1.0f / func_00291EE0(fparg4 * 0.008726647f);
    temp_f23 = M2C_FIELD(temp_17, f32 *, 0x1C);
    temp_f1 = M2C_FIELD(temp_17, f32 *, 0x20);
    temp_f24 = temp_f27 * temp_f21;
    temp_f23_2 = (temp_f23 - temp_f1) * 0.5f;
    temp_f26 = ((fparg3 + 2048.0f) - ((f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0) * 0.5f)) + temp_f27;
    temp_f25 = ((fparg2 + 2048.0f) - 320.0f) + temp_f31;
    temp_f30 = (temp_f1 + temp_f23) * 0.5f;
    temp_f21_2 = temp_f31 * temp_f21;
    temp_f27_2 = -temp_f27;
    temp_f22 = func_00406F48(D_0055F97C, &D_0055F97C);
    func_002961B8(arg0 + 0x1F0);
    func_002961B8(arg0 + 0x230);
    func_002961B8(arg0 + 0x270);
    temp_f2 = M2C_FIELD(temp_17, f32 *, 0x24);
    temp_f21_3 = temp_f21_2 * (1.0f / fparg5);
    temp_f24_2 = temp_f24 * (-1.0f / fparg6);
    M2C_FIELD(arg0, f32 *, 0x210) = temp_f25;
    M2C_FIELD(arg0, f32 *, 0x1F0) = temp_f21_3;
    M2C_FIELD(arg0, f32 *, 0x204) = temp_f24_2;
    M2C_FIELD(arg0, f32 *, 0x214) = temp_f26;
    temp_f4 = 1.0f / (temp_f22 - temp_f2);
    M2C_FIELD(arg0, f32 *, 0x230) = (f32) (temp_f21_3 / temp_f31);
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    temp_f2_2 = temp_f22 * (temp_f2 * -2.0f) * temp_f4;
    M2C_FIELD(arg0, f32 *, 0x244) = (f32) (temp_f24_2 / temp_f27_2);
    M2C_FIELD(arg0, f32 *, 0x21C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x228) = (f32) (temp_f23_2 * temp_f2_2);
    M2C_FIELD(arg0, f32 *, 0x218) = (f32) (((M2C_FIELD(temp_17, f32 *, 0x1C) * temp_f22) - (M2C_FIELD(temp_17, f32 *, 0x20) * M2C_FIELD(temp_17, f32 *, 0x24))) * temp_f4);
    M2C_FIELD(arg0, f32 *, 0x270) = temp_f31;
    M2C_FIELD(arg0, f32 *, 0x284) = temp_f27_2;
    M2C_FIELD(arg0, f32 *, 0x298) = temp_f23_2;
    M2C_FIELD(arg0, f32 *, 0x2A0) = temp_f25;
    M2C_FIELD(arg0, f32 *, 0x2A4) = temp_f26;
    M2C_FIELD(arg0, f32 *, 0x2A8) = temp_f30;
    M2C_FIELD(arg0, f32 *, 0x2AC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x25C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, f32 *, 0x258) = (f32) ((temp_f22 + M2C_FIELD(temp_17, f32 *, 0x24)) * temp_f4);
    M2C_FIELD(arg0, f32 *, 0x268) = temp_f2_2;
    func_003EFE40(arg0, temp_17, 0);
}

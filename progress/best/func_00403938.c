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

M2C_UNK func_00403928(M2C_UNK);                     /* extern */
M2C_UNK func_004044B8();                            /* extern */
M2C_UNK func_00404E88(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
void *func_0054D388(s32, M2C_UNK);                  /* extern */
extern s32 D_00567550;
extern M2C_UNK D_0060BA70;
extern M2C_UNK D_0060BA78;

void *func_00403938(void *arg0) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x1AC) = 0x3C00;
    func_004044B8();
    func_00403928(0);
    temp_2 = func_0054D388(func_004BD7E0(0xC, 0x16), 1);
    M2C_FIELD(arg0, void **, 0x1B0) = temp_2;
    func_00404E88(M2C_FIELD(temp_2, s32 *, 8), &D_0060BA70, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 1;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 1;
    D_00567550 = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a3) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x1cb($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x1c4($s0) */);
    M2C_FIELD(arg0, s32 *, 0x1CC) = (s32) M2C_FIELD(&D_0060BA78, s32 *, 8);
    return arg0;
}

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

M2C_UNK func_00296258(M2C_UNK *, M2C_UNK *, f32);   /* extern */
M2C_UNK func_00296300(M2C_UNK *, M2C_UNK *, f32);   /* extern */
M2C_UNK func_002963A8(M2C_UNK *, M2C_UNK *, f32);   /* extern */
M2C_UNK func_003EF430(void *);                      /* extern */
M2C_UNK func_003EF8E8(void *);                      /* extern */
M2C_UNK func_003F4E30(void *);                      /* extern */
f32 func_004BDA78(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_004BEFA0(M2C_UNK *);                   /* extern */
extern void *D_0055F988;
extern s32 D_005671E8;
extern s32 D_005671EC;
extern f32 D_00567380;
extern f32 D_00567384;
extern f32 D_00567388;
extern M2C_UNK D_00662AC0;

void func_003EF940(void *arg0) {
    f32 temp_f2;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    D_00567380 += func_004BDA78(0x3F800000, 0x3F8CCCCD) * M2C_FIELD(D_0055F988, f32 *, 0xB0);
    D_00567384 += func_004BDA78(0x40000000, 0x40200000) * M2C_FIELD(D_0055F988, f32 *, 0xB0);
    temp_f2 = D_00567388 + (func_004BDA78(0x3F800000, 0x3FC00000) * M2C_FIELD(D_0055F988, f32 *, 0xB0));
    D_00567388 = temp_f2;
    if (D_00567380 > 6.2831855f) {
        D_00567380 -= 6.2831855f;
    }
    if (D_00567384 > 6.2831855f) {
        D_00567384 -= 6.2831855f;
    }
    if (temp_f2 > 6.2831855f) {
        D_00567388 = temp_f2 - 6.2831855f;
    }
    func_004BEFA0(&D_00662AC0);
    M2C_ERROR(/* unknown instruction: mula.s $f1, $f31 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f3, $f30 */);
    M2C_ERROR(/* unknown instruction: madda.s $f3, $f30 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f1, $f31 */);
    M2C_ERROR(/* unknown instruction: msub.s $f1, $f3, $f29 */);
    M2C_ERROR(/* unknown instruction: mula.s $f0, $f28 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f27 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f26 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f23 */);
    if ((M2C_ERROR(/* unknown instruction: madd.s $f1, $f25, $f22 */) * 15.0f) != 0.0f) {
        func_00296300(&D_00662AC0, &D_00662AC0, ((f32) (0x47360B60 & 0xFFFFFF) * 0.0000003745071f) - 3.1415927f);
    }
    M2C_ERROR(/* unknown instruction: mula.s $f2, $f31 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f1, $f30 */);
    M2C_ERROR(/* unknown instruction: madda.s $f1, $f30 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f2, $f31 */);
    M2C_ERROR(/* unknown instruction: msub.s $f2, $f1, $f29 */);
    M2C_ERROR(/* unknown instruction: mula.s $f0, $f28 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f27 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f26 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f23 */);
    if ((M2C_ERROR(/* unknown instruction: madd.s $f2, $f25, $f22 */) * 15.0f) != 0.0f) {
        func_002963A8(&D_00662AC0, &D_00662AC0, ((f32) (0x47360B60 & 0xFFFFFF) * 0.0000003745071f) - 3.1415927f);
    }
    M2C_ERROR(/* unknown instruction: mula.s $f2, $f31 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f1, $f30 */);
    M2C_ERROR(/* unknown instruction: madda.s $f1, $f30 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f2, $f31 */);
    M2C_ERROR(/* unknown instruction: msub.s $f2, $f1, $f29 */);
    M2C_ERROR(/* unknown instruction: mula.s $f0, $f28 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f27 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f26 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f23 */);
    if ((M2C_ERROR(/* unknown instruction: madd.s $f2, $f25, $f22 */) * 15.0f) != 0.0f) {
        func_00296258(&D_00662AC0, &D_00662AC0, ((f32) (0x47360B60 & 0xFFFFFF) * 0.0000003745071f) - 3.1415927f);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 2;
    func_003EF8E8(arg0);
    func_003EF430(arg0);
    M2C_FIELD(arg0, s32 *, 0x320) = 0;
    func_003F4E30(arg0);
    M2C_FIELD(arg0, s32 *, 0x304) = 0;
    D_005671E8 = 0;
    D_005671EC = 0;
}

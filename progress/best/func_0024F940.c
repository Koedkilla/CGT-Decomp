/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_00320F50(s32, s32);                        /* extern */
s32 func_003D6548(void *, s32, M2C_UNK);            /* extern */
s32 func_004C4B40(s32, M2C_UNK, M2C_UNK);           /* extern */
extern s32 D_005520AC;
extern s32 D_0055F98C;

void func_0024F940(void *arg0) {
    f32 temp_f20;
    f32 var_f20;
    s32 var_2;
    u32 var_3;

    if (((u32) M2C_FIELD(arg0, u32 *, 0x3C) >> 0xB) & 1) {
        var_2 = func_003D6548(arg0, func_00320F50(D_005520AC, M2C_FIELD(arg0, s32 *, 0x48)), 0);
        var_3 = (u32) var_2 >> 1;
        if (var_2 < 0) {
            goto block_5;
        }
        goto block_4;
    }
    var_2 = func_003D6548(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0);
    var_3 = (u32) var_2 >> 1;
    if (var_2 >= 0) {
block_4:
        var_f20 = (f32) var_2;
    } else {
block_5:
        var_f20 = 2.0f * (f32) ((var_2 & 1) | var_3);
    }
    temp_f20 = var_f20 + 20.0f;
    if (temp_f20 < M2C_FIELD(arg0, f32 *, 0x2C)) {
        M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
        return;
    }
    if (func_004C4B40(D_0055F98C, 0x1770, 0x2710) >= 0) {

    }
    M2C_ERROR(/* unknown instruction: mula.s $f7, $f5 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f4, $f1 */);
    M2C_ERROR(/* unknown instruction: madda.s $f4, $f1 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f7, $f5 */);
    M2C_ERROR(/* unknown instruction: msub.s $f7, $f4, $f0 */);
    M2C_ERROR(/* unknown instruction: mula.s $f7, $f6 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f5 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f4 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) -((temp_f20 - M2C_FIELD(arg0, f32 *, 0x2C)) * ((M2C_ERROR(/* unknown instruction: madd.s $f1, $f25, $f0 */) * 0.5f) + 0.5f));
}

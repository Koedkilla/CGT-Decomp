/* machine draft (m2c), tried by autopilot */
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

extern M2C_UNK D_00662490;
extern M2C_UNK D_00662520;

void func_003E7B58(void) {
    s32 temp_3;
    s32 var_4;

    var_4 = 0;
    do {
        M2C_ERROR(/* unknown instruction: mula.s $f0, $f9 */);
        M2C_ERROR(/* unknown instruction: msuba.s $f8, $f7 */);
        M2C_ERROR(/* unknown instruction: madda.s $f8, $f7 */);
        M2C_ERROR(/* unknown instruction: msuba.s $f0, $f9 */);
        M2C_ERROR(/* unknown instruction: msub.s $f0, $f8, $f6 */);
        M2C_ERROR(/* unknown instruction: mula.s $f0, $f5 */);
        M2C_ERROR(/* unknown instruction: madda.s $f24, $f4 */);
        M2C_ERROR(/* unknown instruction: madda.s $f25, $f3 */);
        M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
        temp_3 = var_4 * 4;
        *(temp_3 + &D_00662490) = M2C_ERROR(/* unknown instruction: madd.s $f13, $f25, $f1 */);
        M2C_ERROR(/* unknown instruction: mula.s $f0, $f9 */);
        M2C_ERROR(/* unknown instruction: msuba.s $f8, $f7 */);
        M2C_ERROR(/* unknown instruction: madda.s $f8, $f7 */);
        M2C_ERROR(/* unknown instruction: msuba.s $f0, $f9 */);
        M2C_ERROR(/* unknown instruction: msub.s $f0, $f8, $f6 */);
        M2C_ERROR(/* unknown instruction: mula.s $f0, $f5 */);
        M2C_ERROR(/* unknown instruction: madda.s $f24, $f4 */);
        M2C_ERROR(/* unknown instruction: madda.s $f25, $f3 */);
        M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
        var_4 += 1;
        *(temp_3 + &D_00662520) = M2C_ERROR(/* unknown instruction: madd.s $f6, $f25, $f1 */);
    } while (var_4 < 0x24);
}

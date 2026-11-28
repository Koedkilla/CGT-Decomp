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

extern M2C_UNK D_00605980;
extern s8 D_00605990;
extern M2C_UNK D_006059A0;
extern s8 D_006059A8;
extern M2C_UNK D_00618839;
extern s8 *D_006455C0;
extern s32 D_006455C8;

void func_00368050(void *arg0) {
    s8 *var_5;
    s8 *var_5_2;
    s8 *var_5_3;
    s8 *var_5_4;
    s8 *var_6;
    s8 temp_3;
    s8 temp_3_2;
    s8 temp_3_3;
    s8 temp_3_4;
    s8 temp_4;
    s8 temp_4_2;
    s8 var_3;
    u8 *var_6_2;
    u8 temp_2;
    u8 temp_2_2;
    u8 var_4;

    if (D_006455C8 != 0) {
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a4) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, ($a4) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($a0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, ($a0) */);
        M2C_FIELD(arg0, s8 *, 8) = (s8) M2C_FIELD(&D_00605980, s8 *, 8);
        var_6 = arg0 + 8;
        var_5 = D_006455C0;
loop_4:
        temp_3 = *var_5;
        switch (temp_3) {                           /* irregular */
        case 0x0:
            break;
        default:
            temp_4 = (s8) (u8) *var_5;
            temp_3_2 = temp_4 - 0x20;
            temp_2 = *(temp_4 + &D_00618839);
            var_5 += 1;
            *var_6 = !(temp_2 & 2) ? temp_4 : temp_3_2;
            var_6 += 1;
            goto loop_4;
        case 0x3B:
            break;
        }
        temp_3_3 = *D_006455C0;
        if ((temp_3_3 != 0) && (temp_3_3 != 0x3B)) {
            *var_6 = 0x5C;
            var_6 += 1;
        }
        var_5_2 = &D_00605990;
        if (D_00605990 != 0) {
            do {
                temp_4_2 = *var_5_2;
                var_5_2 += 1;
                *var_6 = !(*(temp_4_2 + &D_00618839) & 2) ? temp_4_2 : (temp_4_2 - 0x20);
                var_6 += 1;
            } while (*var_5_2 != 0);
        }
        M2C_FIELD(var_6, s8 *, 0) = 0x3B;
        M2C_FIELD(var_6, s8 *, 1) = 0x31;
        M2C_FIELD((var_6 + 1), s8 *, 1) = 0;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(&D_006059A0, M2C_UNK *, 0));
    M2C_FIELD(arg0, s8 *, 4) = (s8) M2C_FIELD(&D_006059A0, s8 *, 4);
    M2C_FIELD(arg0, s8 *, 5) = (s8) M2C_FIELD(&D_006059A0, s8 *, 5);
    M2C_FIELD(arg0, s8 *, 6) = (s8) M2C_FIELD(&D_006059A0, s8 *, 6);
    var_6_2 = arg0 + 6;
    var_5_3 = D_006455C0;
    var_3 = *var_5_3;
    var_4 = (u8) *var_5_3;
loop_17:
    if (var_3 != 0) {
        if (var_3 != 0x3B) {
            *var_6_2 = var_4;
            var_5_3 += 1;
            var_6_2 += 1;
            var_4 = (u8) *var_5_3;
            var_3 = *var_5_3;
            goto loop_17;
        }
    }
    temp_3_4 = *D_006455C0;
    if ((temp_3_4 != 0) && (temp_3_4 != 0x3B)) {
        *var_6_2 = 0x2F;
        var_6_2 += 1;
    }
    var_5_4 = &D_006059A8;
    if (D_006059A8 != 0) {
        do {
            temp_2_2 = (u8) *var_5_4;
            var_5_4 += 1;
            *var_6_2 = temp_2_2;
            var_6_2 += 1;
        } while (*var_5_4 != 0);
    }
    *var_6_2 = 0;
}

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

M2C_UNK func_004C742C(u8 *, s8 *, u8 *);            /* extern */
M2C_UNK func_004C7848(void *, M2C_UNK *);           /* extern */
s32 func_004D9D58(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_004D9FE8(s32);                         /* extern */
extern M2C_UNK D_00605980;
extern M2C_UNK D_00618839;
extern s8 *D_006455C0;
extern s32 D_006455C8;
extern M2C_UNK D_006456D8;
extern s32 D_00645718;

s32 func_00368210(s8 *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_4;
    s32 var_4;
    s8 *temp_8;
    s8 *var_16;
    s8 *var_5;
    s8 *var_6;
    s8 temp_3;
    s8 temp_3_2;
    s8 temp_4_2;
    s8 var_3;
    u8 *var_6_2;
    u8 var_4_2;
    void *var_7;

    var_16 = D_006455C0;
loop_1:
    if (D_006455C8 != 0) {
        var_6 = arg1 + 8;
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a3) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, ($a3) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s1) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, ($s1) */);
        M2C_FIELD(arg1, s8 *, 8) = (s8) M2C_FIELD(&D_00605980, s8 *, 8);
        temp_8 = var_6;
        temp_3 = *var_16;
        if ((temp_3 != 0) && (temp_3 != 0x3B)) {
            var_7 = arg1 - 0x7FF8;
            var_4 = (u8) *var_16 << 0x18;
loop_5:
            temp_4 = var_4 >> 0x18;
            var_7 += 1;
            var_16 += 1;
            *var_6 = (s8) (!(*(temp_4 + &D_00618839) & 2) ? temp_4 : (temp_4 - 0x20));
            var_6 += 1;
            if (M2C_FIELD(var_7, s8 *, 0x7FFF) == 0x2F) {
                M2C_FIELD(var_7, s8 *, 0x7FFF) = 0x5C;
            }
            temp_3_2 = *var_16;
            if (temp_3_2 != 0) {
                if (temp_3_2 != 0x3B) {
                    var_4 = (u8) *var_16 << 0x18;
                    goto loop_5;
                }
            }
        }
        if (var_6 != temp_8) {
            *var_6 = 0x5C;
            var_6 += 1;
            *var_6 = 0;
        }
        var_5 = arg0;
        if (*arg0 != 0) {
            do {
                temp_4_2 = *var_5;
                var_5 += 1;
                *var_6 = !(*(temp_4_2 + &D_00618839) & 2) ? temp_4_2 : (temp_4_2 - 0x20);
                var_6 += 1;
            } while (*var_5 != 0);
        }
        M2C_FIELD(var_6, s8 *, 0) = 0x3B;
        M2C_FIELD(var_6, s8 *, 1) = 0x31;
        M2C_FIELD((var_6 + 1), s8 *, 1) = 0;
    } else {
        func_004C7848(arg1, &D_006456D8);
        var_3 = *var_16;
        var_4_2 = (u8) *var_16;
        var_6_2 = arg1 + D_00645718;
loop_19:
        if (var_3 != 0) {
            if (var_3 != 0x3B) {
                *var_6_2 = var_4_2;
                var_16 += 1;
                var_6_2 += 1;
                var_4_2 = (u8) *var_16;
                var_3 = *var_16;
                goto loop_19;
            }
        }
        *var_6_2 = 0;
        if (var_6_2 != (arg1 + D_00645718)) {
            *var_6_2 = 0x2F;
            var_6_2 += 1;
            *var_6_2 = 0;
        }
        func_004C742C(var_6_2, arg0, var_6_2);
    }
    temp_2 = func_004D9D58(arg1, 1, 0);
    if (temp_2 < 0) {
        var_16 += 1;
        if (*var_16 == 0) {
            return 0;
        }
        goto loop_1;
    }
    func_004D9FE8(temp_2);
    return 1;
}

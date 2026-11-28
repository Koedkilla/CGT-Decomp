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

M2C_UNK func_0037C480(void *, M2C_UNK);             /* extern */
s32 func_0043BF88(s32);                             /* extern */
extern u8 D_005623E8;

void func_0037D060(s32 arg1, void *arg4) {
    s32 var_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (arg1 == 1) {
        M2C_FIELD(arg4, s32 *, 0x6F0) = func_0043BF88(M2C_FIELD(arg4, s32 *, 0x7CC));
        M2C_FIELD(arg4, s16 *, 0x6F8) = 0;
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($sp) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x223b($a0) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x2234($a0) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x2243($a0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x223c($a0) */);
        var_2 = (u8) D_005623E8 < 4U;
        if (var_2 != 0) {
            M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, ($sp) */);
            M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($sp) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0x27($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x20($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $v1, 0x2f($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $v1, 0x28($v0) */);
            var_2 = (u8) D_005623E8 < 4U;
        }
        if (var_2 != 0) {
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, ($sp) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($sp) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x37($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, 0x30($v0) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0x3f($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x38($v0) */);
        }
        temp_3 = M2C_FIELD(arg4, void **, 0x214);
        M2C_FIELD(arg4, s32 *, 0x7C4) = 0x1A;
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x24)(arg4 + M2C_FIELD(temp_3, s16 *, 0x20), 0, 9, 1);
        temp_3_2 = M2C_FIELD(arg4, void **, 0x214);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x24)(arg4 + M2C_FIELD(temp_3_2, s16 *, 0x20), 0, 1, 1);
        temp_3_3 = M2C_FIELD(arg4, void **, 0x214);
        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x24)(arg4 + M2C_FIELD(temp_3_3, s16 *, 0x20), 0, 3, 1);
        func_0037C480(arg4, 3);
        return;
    }
    temp_2 = M2C_FIELD(arg4, void **, 0x214);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x274)(arg4 + M2C_FIELD(temp_2, s16 *, 0x270), 3, 0x80003010, 0, 0);
}

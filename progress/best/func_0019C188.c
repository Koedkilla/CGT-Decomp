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

M2C_UNK func_0019D390(void *, s8 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_001A5600(s32);                         /* extern */
s32 func_001A5630(s32);                             /* extern */
M2C_UNK func_001A5860(M2C_UNK);                     /* extern */
s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_F7D400;
extern M2C_UNK D_F7D440;
extern M2C_UNK D_F7D4B0;
extern M2C_UNK D_F7E9C0;
extern M2C_UNK func_0019B0D8;
extern M2C_UNK func_003399B8;

s32 func_0019C188(s32 arg0, s32 arg1, s8 *arg2, s32 arg3, s32 arg4) {
    s32 var_2;

    if (M2C_FIELD(&D_F7D400, s32 *, 0x24) == 0) {
        return -0x64;
    }
    var_2 = -0xC8;
    if (func_001A5630(M2C_FIELD(&func_003399B8, s32 *, 0xD4C)) >= 0) {
        if ((arg2 == NULL) || (*arg2 == 0)) {
            func_001A5600(M2C_FIELD(&func_003399B8, s32 *, 0xD4C));
            return -0xD2;
        }
        M2C_FIELD(&D_F7D4B0, s32 *, -0x2B50) = arg0;
        M2C_FIELD(&D_F7D4B0, s32 *, 4) = arg1;
        M2C_FIELD(&D_F7D4B0, s32 *, 8) = (s32) (arg4 & 7);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($s6) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, ($s6) */);
        M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($s6) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($s6) */);
        M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($s6) */);
        M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($s6) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x7($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, ($a5) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($a5) */);
        M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($a5) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x1f($s6) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x18($s6) */);
        M2C_ERROR(/* unknown instruction: ldl $a3, 0x27($s6) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, 0x20($s6) */);
        M2C_ERROR(/* unknown instruction: ldl $a4, 0x2f($s6) */);
        M2C_ERROR(/* unknown instruction: ldr $a4, 0x28($s6) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x1f($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x18($a5) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0x27($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a3, 0x20($a5) */);
        M2C_ERROR(/* unknown instruction: sdl $a4, 0x2f($a5) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x37($s6) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x30($s6) */);
        M2C_ERROR(/* unknown instruction: ldl $a3, 0x3f($s6) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, 0x38($s6) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x37($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x30($a5) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0x3f($a5) */);
        M2C_FIELD(&D_F7D4B0, M2C_UNK **, 0x10) = &D_F7D440;
        func_0019D390(&D_F7D4B0 + 0x14, arg2, 0x3FF, M2C_ERROR(/* unknown instruction: sdr $a3, 0x38($a5) */), M2C_ERROR(/* unknown instruction: sdr $a4, 0x28($a5) */), &D_F7D440);
        M2C_FIELD(&D_F7D4B0, s8 *, 0x413) = 0;
        func_001A5860(0);
        if (func_001A92F0(&D_F7D400, 0xE, 1, &D_F7D4B0, 0x414, &D_F7E9C0, 4, &func_0019B0D8, 0) != 0) {
            func_001A5600(M2C_FIELD(&func_003399B8, s32 *, 0xD4C));
            return -0x5B;
        }
        M2C_FIELD(&func_003399B8, s32 *, 0xD48) = 0xE;
        var_2 = 0;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

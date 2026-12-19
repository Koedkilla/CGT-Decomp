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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0042AEF0();                            /* extern */
s32 func_0043B278();                                /* extern */
M2C_UNK func_0043BBB8(void *);                      /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_004CA198(M2C_UNK);                       /* extern */
s32 gs_peer_0043da50(void *);                       /* extern */
s32 gs_peer_00459ca8(void *, void *, M2C_UNK, s32, s64); /* extern */
s32 gs_peer_0045b858(void *);                       /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610830;
extern s32 D_007A73C0;

void *func_0043B318(s32 arg0) {
    s32 temp_2_2;
    s32 temp_7;
    s32 var_3;
    s64 var_8;
    void *temp_2;
    void *var_5;

    if (arg0 == 0) {
        func_003543E8(&D_006107F8, 0x78, &D_00610830);
    }
    if (D_007A73C0 == 1) {
        func_0042AEF0();
        temp_2 = func_004CA198(0x1F0C);
        if (temp_2 != NULL) {
            func_004C7374(temp_2, 0, 0x1F0C);
            M2C_FIELD(temp_2, s32 *, 0) = 0;
            M2C_FIELD(temp_2, s8 *, 4) = 0;
            M2C_FIELD(temp_2, s32 *, 0x44) = 0;
            M2C_FIELD(temp_2, s32 *, 0x48) = 0;
            M2C_FIELD(temp_2, s32 *, 0x58) = func_0043B278();
            M2C_FIELD(temp_2, s8 *, 0x60) = 0;
            M2C_FIELD(temp_2, s32 *, 0x1794) = 0;
            var_3 = arg0;
            if (gs_peer_0043da50(temp_2) != 0) {
                var_5 = temp_2 + 0x17A4;
                temp_2_2 = var_3 + 0x60;
                if ((var_3 | (s32) var_5) & 7) {
                    do {
                        M2C_ERROR(/* unknown instruction: ldl $a0, 0x7($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a0, ($v1) */);
                        M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($v1) */);
                        M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($v1) */);
                        M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($v1) */);
                        M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($v1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a0, 0x7($a1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a0, ($a1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($a1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($a1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($a1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($a1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($a1) */);
                        var_8 = M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($a1) */);
                        var_3 += 0x20;
                        var_5 += 0x20;
                    } while (var_3 != temp_2_2);
                } else {
                    do {
                        var_8 = M2C_FIELD(var_3, s64 *, 0x18);
                        M2C_FIELD(var_5, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
                        M2C_FIELD(var_5, s64 *, 8) = (s64) M2C_FIELD(var_3, s64 *, 8);
                        M2C_FIELD(var_5, s64 *, 0x10) = (s64) M2C_FIELD(var_3, s64 *, 0x10);
                        M2C_FIELD(var_5, s64 *, 0x18) = var_8;
                        var_3 += 0x20;
                        var_5 += 0x20;
                    } while (var_3 != temp_2_2);
                }
                M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $v0, ($v1) */);
                M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($v1) */);
                temp_7 = M2C_FIELD(var_3, s32 *, 0x10);
                M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a1) */);
                M2C_ERROR(/* unknown instruction: sdr $v0, ($a1) */);
                M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($a1) */);
                M2C_FIELD(var_5, s32 *, 0x10) = temp_7;
                if ((gs_peer_00459ca8(temp_2, var_5, M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($a1) */), temp_7, var_8) != 0) && (gs_peer_0045b858(temp_2) != 0)) {
                    M2C_FIELD(temp_2, s32 *, 0x1F08) = 0;
                    return temp_2;
                }
                goto block_12;
            }
block_12:
            func_0043BBB8(temp_2);
            goto block_13;
        }
block_13:
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}

/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G8, tried by autopilot */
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

void *func_0036DFF8(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_0036E068(s32, void *);                 /* extern */
M2C_UNK func_00372660(s32, u8, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00373588(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
u8 func_00373C08(void *, s32);                      /* extern */
M2C_UNK func_003745A0(void *);                      /* extern */
M2C_UNK func_004C71CC(void *, s32, u8);             /* extern */
M2C_UNK func_004C7E28(void *, s32, M2C_UNK);        /* extern */

s32 func_00373E20(void *arg0, void *arg1, s32 arg2) {
    u8 temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if ((arg1 != NULL) && (arg2 != 0)) {
        temp_2 = func_00373C08(arg0, arg2);
        if (temp_2 != 0xFF) {
            if (temp_2 < 4U) {
                temp_3 = (temp_2 * 0x8C) + M2C_FIELD(arg0, s32 *, 0x20A8);
                M2C_FIELD(temp_3, u8 *, 0x85) = (u8) (M2C_FIELD(temp_3, u8 *, 0x85) | 1);
            }
            temp_16 = arg0 + ((temp_2 * 0x24) + 8);
            if (temp_16 != NULL) {
                if (M2C_FIELD(arg0, s32 *, 0x1C) < 9) {
                    M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x1C) & 0xFFFEFFFF);
                } else {
                    M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x1C) | 0x10000);
                }
                func_004C7E28(M2C_FIELD(temp_16, void **, 0), arg1 + 8, 0x20);
                func_004C71CC(M2C_FIELD(temp_16, void **, 0) + 0x44, arg1 + 0x28, M2C_FIELD(arg1, u8 *, 0x68));
                M2C_FIELD(M2C_FIELD(temp_16, void **, 0), u8 *, 0x84) = (u8) M2C_FIELD(arg1, u8 *, 0x68);
                M2C_FIELD(M2C_FIELD(temp_16, void **, 0), s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x6C);
                temp_2_2 = func_0036DFF8(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, 2, 0);
                M2C_FIELD(temp_2_2, u8 *, 0x18) = temp_2;
                M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($s4) */);
                M2C_ERROR(/* unknown instruction: ldr $v1, ($s4) */);
                M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($s4) */);
                M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($s4) */);
                M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($s0) */);
                M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($s0) */);
                M2C_ERROR(/* unknown instruction: sdl $a0, 0x17($s0) */);
                M2C_ERROR(/* unknown instruction: sdr $a0, 0x10($s0) */);
                func_00372660(M2C_FIELD(arg0, s32 *, 0x20A8), temp_2, temp_2_2, 0x1A, 1, 0, 0);
                func_0036E068(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, temp_2_2);
                func_003745A0(arg0);
                temp_2_3 = func_0036DFF8(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, 5, 0);
                M2C_FIELD(temp_2_3, u8 *, 8) = temp_2;
                func_00373588(arg0, temp_2_3, 0xA, 1, 0xFFFF);
                func_0036E068(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, temp_2_3);
                return 1;
            }
            goto block_8;
        }
    }
block_8:
    return 0;
}

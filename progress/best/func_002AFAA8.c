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

void *func_002997C8(M2C_UNK);                       /* extern */
void *func_002AEAE0(s32, s32, void *);              /* extern */
M2C_UNK func_004CC238(void *, M2C_UNK);             /* extern */
extern s32 D_00635114;
extern s32 D_00635118;
extern M2C_UNK func_002AE738;
extern M2C_UNK func_002AE868;
extern M2C_UNK func_002AF128;
extern M2C_UNK func_002AF4E8;
extern M2C_UNK func_002AF990;

s32 func_002AFAA8(void **arg0, s32 arg1) {
    void *temp_10;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    if (*arg0 != NULL) {
        return 1;
    }
    temp_2 = func_002997C8(0x74);
    if (temp_2 == NULL) {
        return 0;
    }
    func_004CC238(temp_2, 0x74);
    *arg0 = temp_2;
    temp_2_2 = func_002AEAE0(D_00635114, arg1, temp_2 + 0x2C);
    temp_3 = M2C_FIELD(temp_2_2, void **, 0x10);
    temp_10 = temp_2 + 0x5C;
    M2C_FIELD(temp_2_2, s8 *, 0xB) = 6;
    M2C_FIELD(temp_2_2, void **, 0x14) = temp_10;
    M2C_FIELD(temp_2_2, void **, 4) = temp_2_2;
    M2C_FIELD(temp_3, s8 *, 0xB) = 6;
    M2C_FIELD(temp_3, s16 *, 8) = (s16) ~arg1;
    M2C_ERROR(/* unknown instruction: ldl $a0, 0x7($v1) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, ($v1) */);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($v1) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($v1) */);
    M2C_ERROR(/* unknown instruction: ldl $a7, 0x17($v1) */);
    M2C_ERROR(/* unknown instruction: ldr $a7, 0x10($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x63($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x5c($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x6b($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, 0x64($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $a7, 0x73($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $a7, 0x6c($s0) */);
    M2C_FIELD(temp_10, s32 *, 0xC) = (s32) D_00635118;
    M2C_FIELD(temp_2, void **, 0) = temp_2_2;
    M2C_FIELD(temp_2, M2C_UNK **, 0xC) = &func_002AF128;
    M2C_FIELD(temp_2, M2C_UNK **, 0x14) = &func_002AF4E8;
    M2C_FIELD(temp_2, M2C_UNK **, 0x1C) = &func_002AE868;
    M2C_FIELD(temp_2, M2C_UNK **, 0x20) = &func_002AE738;
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &func_002AF990;
    return 1;
}

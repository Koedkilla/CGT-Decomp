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

void *func_0036DFF8(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
M2C_UNK func_00372660(void *, s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C4BA0(s32);                         /* extern */

s32 func_003748B8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;

    func_004C4BA0(M2C_FIELD(arg0, void **, 0x20A8) + 0x1C24);
    temp_2 = func_0036DFF8(M2C_FIELD(arg0, void **, 0x20A8) + 0x238, 0x17, 0);
    M2C_FIELD(temp_2, s32 *, 8) = arg2;
    M2C_FIELD(temp_2, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20A8), s32 *, 0x1C38);
    if ((M2C_FIELD(arg0, void **, 0x20A8) + 0x50F4) != NULL) {
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x50fb($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x50f4($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x5103($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x50fc($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x17($s1) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x10($s1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x1f($s1) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x18($s1) */);
    }
    func_00372660(M2C_FIELD(arg0, void **, 0x20A8), arg1 & 0xFF, temp_2, 0x20, 0, 0, 0);
    func_0036E068(M2C_FIELD(arg0, void **, 0x20A8) + 0x238, temp_2);
    return 0;
}

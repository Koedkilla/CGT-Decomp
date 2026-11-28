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

void *func_0036DFF8(s32, u8, u8);                   /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
s32 func_003727D0(void *, void *, s32, M2C_UNK);    /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;

s32 func_00181440(void *arg0) {
    s32 var_18;
    void *temp_2;
    void *var_4;
    void *var_4_2;
    void *var_4_3;

    var_4 = M2C_FIELD(arg0, void **, 0x444);
    if (var_4 == NULL) {
        var_4 = M2C_FIELD(D_005627C8, void **, 0xB8);
        M2C_FIELD(arg0, void **, 0x444) = var_4;
    }
    var_18 = 0;
    temp_2 = func_0036DFF8(var_4 + 0x238, M2C_FIELD(arg0, u8 *, 0x448), D_005623E8);
    M2C_FIELD(temp_2, u16 *, 0xA) = 0x20U;
    M2C_FIELD(temp_2, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0x448);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0x17($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x10($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x1f($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x18($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x13($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0xc($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x1b($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x14($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x23($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x1c($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x2b($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x24($s1) */);
    var_4_2 = M2C_FIELD(arg0, void **, 0x444);
    if (var_4_2 == NULL) {
        var_4_2 = M2C_FIELD(D_005627C8, void **, 0xB8);
        M2C_FIELD(arg0, void **, 0x444) = var_4_2;
    }
    var_4_3 = M2C_FIELD(arg0, void **, 0x444);
    if (((u8) M2C_FIELD(var_4_2, u8 *, 0x50C9) >> 1) & 1) {
        if (var_4_3 == NULL) {
            var_4_3 = M2C_FIELD(D_005627C8, void **, 0xB8);
            M2C_FIELD(arg0, void **, 0x444) = var_4_3;
        }
        var_18 = func_003727D0(var_4_3, temp_2, M2C_FIELD(temp_2, u16 *, 0xA) + 0xD, 0);
        var_4_3 = M2C_FIELD(arg0, void **, 0x444);
    }
    if (var_4_3 == NULL) {
        var_4_3 = M2C_FIELD(D_005627C8, void **, 0xB8);
        M2C_FIELD(arg0, void **, 0x444) = var_4_3;
    }
    func_0036E068(var_4_3 + 0x238, temp_2);
    return (var_18 != 0) ? 0 : 0x80003000;
}

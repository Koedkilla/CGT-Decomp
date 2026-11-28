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

M2C_UNK func_00349F10(M2C_UNK);                     /* extern */
M2C_UNK func_0034A250(void *, s32, s32, void *, s32, f32, f32, f32, M2C_UNK, f32); /* extern */
M2C_UNK func_0034BA50(void *, s32);                 /* extern */
M2C_UNK func_003513F8(void *, f32, f32);            /* extern */
M2C_UNK func_003E6698(s32, s32, M2C_UNK, M2C_UNK, f32, f32, M2C_UNK); /* extern */
extern void *D_0055F980;
extern s32 D_005616B4;
extern s32 D_0063CC8C;

void func_00350EA8(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_2;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    s32 var_5_2;
    u8 temp_2;
    u8 temp_3;
    void *temp_4;
    void *temp_4_2;

    func_00349F10(0x3F800000);
    D_005616B4 = 8;
    var_3 = 0;
    var_2 = 0 * 4;
loop_1:
    var_3 += 1;
    M2C_FIELD((arg0 + var_2), s32 *, 0x43C) = 0;
    if (var_3 < 2) {
        var_2 = var_3 * 4;
        goto loop_1;
    }
    var_5 = 3;
    M2C_FIELD(arg0, f32 *, 0x3C) = 8.5f;
    temp_f0 = M2C_FIELD(arg1, f32 *, 0x5C);
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x60);
    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x10) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f1;
    temp_f0_2 = M2C_FIELD(arg1, f32 *, 0x64);
    M2C_FIELD(arg0, f32 *, 0x14) = temp_f0_2;
    temp_f1_2 = M2C_FIELD(arg1, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f0_2;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f1_2;
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f1_2;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, f32 *, 0x6C);
    do {
        M2C_ERROR(/* unknown instruction: ldl $a0, 0xf7($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0xf0($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0xff($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0xf8($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x227($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x220($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x22f($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x228($v0) */);
        var_5 -= 1;
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x77($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x70($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x7f($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x78($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x1a7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x1a0($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x1af($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x1a8($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0xb7($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0xb0($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0xbf($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0xb8($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x1e7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x1e0($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x1ef($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x1e8($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x137($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x130($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x13f($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x138($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x267($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x260($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x26f($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x268($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x177($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x170($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x17f($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x178($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x2a7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x2a0($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x2af($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x2a8($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x1b7($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x1b0($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x1bf($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x1b8($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x2e7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x2e0($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x2ef($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x2e8($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x1f7($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x1f0($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x1ff($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x1f8($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x327($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x320($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x32f($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x328($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x237($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x230($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x23f($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x238($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x367($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x360($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x36f($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x368($v0) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x277($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x270($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x27f($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x278($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x3a7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x3a0($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x3af($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x3a8($v0) */);
    } while (var_5 >= 0);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_0034A250(arg0 + 0x80, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 8), arg1 + 0x10, M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 0x20), M2C_FIELD(arg1, f32 *, 0x24), 0x40000000, M2C_FIELD(arg0, f32 *, 0xC));
    func_0034A250(arg0 + 0x110, M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(arg1, s32 *, 0x34), arg1 + 0x40, M2C_FIELD(arg1, s32 *, 0x58), M2C_FIELD(arg1, f32 *, 0x30), M2C_FIELD(arg1, f32 *, 0x50), M2C_FIELD(arg1, f32 *, 0x54), 0x40000000, M2C_FIELD(arg0, f32 *, 0xC));
    func_0034BA50(arg0, M2C_FIELD(arg1, s32 *, 0x2B0));
    M2C_FIELD(arg0, f32 *, 0x408) = (f32) M2C_FIELD(arg1, f32 *, 0x2B4);
    M2C_FIELD(arg0, f32 *, 0x40C) = (f32) M2C_FIELD(arg1, f32 *, 0x2B8);
    M2C_FIELD(arg0, f32 *, 0x400) = (f32) M2C_FIELD(arg1, f32 *, 0x2BC);
    M2C_FIELD(arg0, f32 *, 0x404) = (f32) M2C_FIELD(arg1, f32 *, 0x2C0);
    M2C_FIELD(arg0, f32 *, 0x410) = (f32) M2C_FIELD(arg1, f32 *, 0x2C4);
    M2C_FIELD(arg0, f32 *, 0x414) = (f32) M2C_FIELD(arg1, f32 *, 0x2C8);
    func_003513F8(arg0, M2C_FIELD(arg0, f32 *, 4), M2C_FIELD(arg0, f32 *, 0xC));
    func_003E6698(M2C_FIELD(M2C_FIELD(arg0, void **, 0x444), s32 *, 4), 0x437F0000 * 0x01010101, 1, 0x437F0000, M2C_FIELD(arg1, f32 *, 0x5C), M2C_FIELD(arg1, f32 *, 0x60), 0x3F800000);
    D_0063CC8C = -2;
    M2C_ERROR(/* unknown instruction: mula.s $f5, $f3 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f20, $f2 */);
    M2C_ERROR(/* unknown instruction: madda.s $f20, $f2 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f5, $f3 */);
    M2C_ERROR(/* unknown instruction: msub.s $f5, $f20, $f0 */);
    M2C_ERROR(/* unknown instruction: mula.s $f5, $f4 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f3 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f2 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f1 */);
    temp_4 = arg0 + 0x494;
    M2C_FIELD(arg0, f32 *, 0x450) = (f32) M2C_ERROR(/* unknown instruction: madd.s $f6, $f25, $f0 */);
    var_5_2 = 0;
    M2C_FIELD(arg0, f32 *, 0x44C) = (f32) M2C_FIELD(arg1, f32 *, 0x2CC);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x2D4);
    M2C_FIELD(arg0, f32 *, 0x458) = (f32) M2C_FIELD(arg1, f32 *, 0x2DC);
    M2C_FIELD(arg0, f32 *, 0x45C) = (f32) M2C_FIELD(arg1, f32 *, 0x2E0);
    M2C_FIELD(arg0, s32 *, 0x490) = (s32) M2C_FIELD(arg1, s32 *, 0x2E8);
    M2C_FIELD(arg0, s32 *, 0x464) = (s32) M2C_FIELD(arg1, s32 *, 0x2E4);
    M2C_FIELD(arg0, s32 *, 0x494) = (s32) M2C_FIELD(arg1, s32 *, 0x338);
    M2C_FIELD(arg0, s32 *, 0x468) = (s32) M2C_FIELD(arg1, s32 *, 0x334);
    temp_2 = M2C_FIELD(temp_4, u8 *, 2);
    M2C_FIELD(temp_4, u8 *, 2) = (u8) M2C_FIELD(arg0, s32 *, 0x494);
    M2C_FIELD(arg0, s32 *, 0x494) = temp_2;
    temp_4_2 = arg0 + 0x468;
    temp_3 = M2C_FIELD(temp_4_2, u8 *, 2);
    M2C_FIELD(temp_4_2, u8 *, 2) = (u8) M2C_FIELD(arg0, s32 *, 0x468);
    M2C_FIELD(arg0, s32 *, 0x468) = temp_3;
    M2C_FIELD(arg0, f32 *, 0x4B8) = (f32) M2C_FIELD(arg1, f32 *, 0x350);
    M2C_FIELD(arg0, s32 *, 0x48C) = 0;
    M2C_FIELD(arg0, f32 *, 0x4BC) = (f32) M2C_FIELD(arg1, f32 *, 0x354);
    M2C_FIELD(arg0, s32 *, 0x460) = 0;
    var_4 = 0 * 4;
    do {
        temp_2_2 = M2C_FIELD((arg1 + var_4), s32 *, 0x30C);
        M2C_FIELD((arg0 + var_4), s32 *, 0x498) = temp_2_2;
        if (temp_2_2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x48C) = (s32) (M2C_FIELD(arg0, s32 *, 0x48C) + 1);
        }
        temp_2_3 = M2C_FIELD((arg1 + var_4), s32 *, 0x2EC);
        M2C_FIELD((arg0 + var_4), s32 *, 0x46C) = temp_2_3;
        if (temp_2_3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x460) = (s32) (M2C_FIELD(arg0, s32 *, 0x460) + 1);
        }
        var_5_2 += 1;
        var_4 = var_5_2 * 4;
    } while (var_5_2 < 8);
    temp_f1_3 = M2C_FIELD(arg1, f32 *, 0x33C);
    if (temp_f1_3 > 0.0f) {
        M2C_FIELD(D_0055F980, f32 *, 0x24C) = temp_f1_3;
        M2C_FIELD(D_0055F980, f32 *, 0x250) = (f32) M2C_FIELD(arg1, f32 *, 0x33C);
    }
    M2C_FIELD(arg0, f32 *, 0x434) = (f32) M2C_FIELD(arg1, f32 *, 0x340);
    M2C_FIELD(arg0, f32 *, 0x438) = (f32) M2C_FIELD(arg1, f32 *, 0x34C);
}

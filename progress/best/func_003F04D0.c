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

extern s32 D_005673C8;
extern s32 D_005673CC;
extern s32 D_005673D4;

void func_003F04D0(void *arg0) {
    s32 temp_7;
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x300);
    temp_7 = ((D_005673D4 ^ 1) == 0) ? 3 : 4;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(temp_5, s32 *, 0) = (s32) (((M2C_FIELD(arg0, s32 *, 0x304) * temp_7) + 1) | 0x10000000);
    M2C_FIELD(temp_5, s32 *, 0xC) = (s32) ((((M2C_FIELD(arg0, s32 *, 0x304) * temp_7) + 1) << 0x10) | 0x6C008000);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x17($a1) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x10($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x1f($a1) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x18($a1) */);
    M2C_FIELD(temp_5, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x304) * temp_7);
    M2C_FIELD(temp_5, s32 *, 0x14) = (s32) D_005673CC;
    temp_3 = M2C_FIELD(arg0, void **, 0x318);
    if (((u32) M2C_FIELD(temp_3, u32 *, 0x30) >> 2) & 1) {
        M2C_FIELD(M2C_FIELD(temp_3, void **, 0x20), s32 *, 0x1C) = (s32) D_005673C8;
        return;
    }
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) D_005673C8;
}

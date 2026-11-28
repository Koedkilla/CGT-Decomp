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

M2C_UNK func_003C4CB0();                            /* extern */
M2C_UNK func_003D2CD8(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_0055F98C;

void func_003D0200(void *arg0) {
    s32 var_2;
    s32 var_2_2;
    s32 var_4;

    func_003C4CB0();
    M2C_FIELD(arg0, s16 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x7F) = 5;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s8 *, 0x81) = 0;
    var_4 = 0;
    do {
        if (var_4 == 1) {
            var_2 = (M2C_FIELD(arg0, s32 *, 0x3C) & ~0x200) | 0x200;
            goto block_14;
        }
        if (var_4 < 2) {
            if (var_4 == 0) {
                var_2 = (M2C_FIELD(arg0, s32 *, 0x3C) & ~0x100) | 0x100;
                goto block_14;
            }
            goto block_15;
        }
        var_2_2 = var_4 + 1;
        if (var_4 != 2) {

        } else {
            var_2 = (M2C_FIELD(arg0, s32 *, 0x3C) & ~0x400) | 0x400;
block_14:
            M2C_FIELD(arg0, s32 *, 0x3C) = var_2;
block_15:
            var_2_2 = var_4 + 1;
        }
        var_4 = var_2_2 & 0xFF;
    } while ((u32) var_4 < 3U);
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) | 4) & 0xFBFFFFFF);
    M2C_FIELD(arg0, s8 *, 0x7D) = -1;
    M2C_FIELD(arg0, f32 *, 0x98) = 0.2f;
    M2C_FIELD(arg0, f32 *, 0xA8) = 200.0f;
    M2C_FIELD(arg0, f32 *, 0xAC) = 2.0f;
    M2C_FIELD(arg0, s8 *, 0x80) = (s32) ((s32) M2C_FIELD(arg0, s8 *, 0x80) & 0xFFFEFFFF & 0xFFFDFFFF & 0xFFFBFFFF & 0xFFF7FFFF & 0xFFEFFFFF & 0xFFDFFFFF);
    M2C_FIELD(arg0, s8 *, 0x7E) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 1;
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) D_0055F98C;
    func_003D2CD8(arg0, 0, 0, 1, 2, 1);
}

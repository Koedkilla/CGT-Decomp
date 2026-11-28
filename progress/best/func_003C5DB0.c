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

M2C_UNK func_003C2EA0();                            /* extern */
M2C_UNK func_003C60A8(void *);                      /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_003C5DB0(void *arg0) {
    s32 var_2;
    s32 var_2_2;
    s32 var_4;

    func_003C2EA0();
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFDFFFFFF) | 0x02000000);
    func_003C60A8(arg0);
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
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 4);
    func_004C7374(arg0 + 0x6C, 0, 4, -0x101, 2, 1);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) | 3);
    func_003C60A8(arg0);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) | 0xC);
    func_003C60A8(arg0);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) & ~0x200 & ~0x400);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFBFFFFFF) | 0x04000000);
}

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

u32 func_0014EC20(M2C_UNK *, u32);                  /* extern */
M2C_UNK func_0016D4E8(u32, s32);                    /* extern */
M2C_UNK func_003286A0(s32);                         /* extern */
extern s32 D_00551FD0;
extern s32 D_00552E4C;
extern void *D_0055F930;
extern void *D_0055F980;
extern s32 D_0055FA04;
extern s32 D_006262C8;
extern M2C_UNK D_00627098;

void func_0016DAA8(s32 arg0) {
    s32 temp_2;
    s32 var_2;
    u32 var_16;

    var_16 = 0;
    if (M2C_FIELD(D_0055F930, u32 *, 0x34) != 0) {
        temp_2 = D_006262C8;
        do {
            if (temp_2 != 0) {
                var_2 = 0;
                if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
                    if (D_00552E4C != 0x1D) {
                        if (D_00552E4C < 0x1E) {
                            if (D_00552E4C < 0x1A) {
                                var_2 = D_00551FD0;
                                if (D_00552E4C >= 0x16) {
                                    var_2 = 0;
                                }
                            } else {
                                var_2 = D_00551FD0;
                            }
                        } else {
                            var_2 = D_00551FD0;
                            if (D_00552E4C == 0x2D) {
                                goto block_10;
                            }
                        }
                    } else {
block_10:
                        var_2 = 0;
                    }
                }
                if (var_2 != 0) {
                    func_0016D4E8(func_0014EC20(&D_00627098, var_16), arg0);
                } else {
                    goto block_14;
                }
            } else {
block_14:
                func_0016D4E8(var_16, arg0);
            }
            var_16 += 1;
        } while (var_16 < (u32) M2C_FIELD(D_0055F930, u32 *, 0x34));
    }
    if ((u32) (arg0 - 1) < 2U) {
        func_003286A0(D_0055FA04);
    }
}

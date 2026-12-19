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

s32 func_004CC268(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_00604C90;
extern M2C_UNK D_00604CA8;
extern M2C_UNK D_00604CC0;
extern M2C_UNK D_00604CD8;
extern M2C_UNK D_00604CF0;
extern M2C_UNK D_00604D10;

void func_00355AC8(void *arg0) {
    s32 var_2;

    if (func_004CC268(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 4), &D_00604C90) != 0) {
        if (func_004CC268(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 4), &D_00604CA8) != 0) {
            if (func_004CC268(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 4), &D_00604CC0) != 0) {
                if (func_004CC268(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 4), &D_00604CD8) != 0) {
                    if (func_004CC268(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 4), &D_00604CF0) != 0) {
                        var_2 = 5;
                        if (func_004CC268(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 4), &D_00604D10) == 0) {
                            goto block_21;
                        }
                    } else {
                        var_2 = 4;
                    }
                } else {
block_21:
                    var_2 = 2;
                }
            } else {
                var_2 = 3;
            }
        } else {
            var_2 = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x80) = var_2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

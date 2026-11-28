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

M2C_UNK func_001C5090(void *);                      /* extern */
M2C_UNK func_001C5490(void *);                      /* extern */
M2C_UNK func_001C6B18(void *);                      /* extern */
M2C_UNK func_001C6B68(void *);                      /* extern */
s32 func_001DE800(void *);                          /* extern */
s32 func_001DEB90(void *);                          /* extern */
M2C_UNK func_001F4BF0(void *);                      /* extern */
s32 func_001FAE48(void *);                          /* extern */
M2C_UNK func_0020A8E0(void *);                      /* extern */
M2C_UNK func_00210CA8();                            /* extern */
M2C_UNK func_00480A88(s32, M2C_UNK);                /* extern */
M2C_UNK func_00480B48(s32, s32);                    /* extern */
M2C_UNK func_00480D60(s32, s32);                    /* extern */
extern s32 D_0055F988;

void func_002037F0(void *arg0) {
    M2C_UNK var_17;
    M2C_UNK var_5;
    s32 temp_18;
    s32 temp_2;
    s32 var_2;

    func_00210CA8();
    func_001F4BF0(arg0);
    func_001C5490(arg0);
    func_001C6B18(arg0);
    func_001C5090(arg0);
    func_0020A8E0(arg0);
    func_001C6B68(arg0);
    temp_18 = M2C_FIELD(arg0, s32 *, 0x1060);
    if (temp_18 != 0) {
        if (func_001DEB90(arg0) != 0) {
            var_17 = 8;
            goto block_16;
        }
        if (func_001DE800(arg0) != 0) {
            var_17 = 8;
            goto block_16;
        }
        var_2 = 1;
        if (M2C_FIELD(arg0, f32 *, 0x180) == 0.0f) {
            var_2 = 0;
        }
        if (var_2 == 0) {
            var_17 = 8;
            goto block_16;
        }
        temp_2 = func_001FAE48(arg0);
        if (temp_2 != 1) {
            var_5 = 1;
            if (temp_2 < 2) {
                var_17 = 6;
                if (temp_2 != 0) {

                } else {
                    goto block_16;
                }
            }
        } else {
            var_17 = 4;
block_16:
            var_5 = var_17;
        }
        func_00480A88(temp_18, var_5);
        func_00480B48(temp_18, D_0055F988);
        func_00480D60(temp_18, D_0055F988);
    }
}

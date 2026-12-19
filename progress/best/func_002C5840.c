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

M2C_UNK func_002A35F8(s32);                         /* extern */
void *func_002C3A88(void *);                        /* extern */
extern s32 D_0055CE30;
extern s32 D_0055E588;

void *func_002C5840(void *arg0) {
    s16 temp_3;
    s16 var_2;
    s32 var_4;
    void *temp_2;
    void *var_16;

    var_16 = arg0;
    temp_3 = M2C_FIELD(var_16, s16 *, 0x18);
    switch (temp_3) {
    case 0:
    case 1:
    case 2:
        M2C_FIELD(var_16, s16 *, 0x18) = 0;
        var_16 = func_002C3A88(var_16);
        break;
    case 3:
    case 4:
        var_2 = 6;
block_5:
        M2C_FIELD(var_16, s16 *, 0x18) = var_2;
        break;
    case 5:
        var_2 = 8;
        goto block_5;
    }
    if ((var_16 != NULL) && (M2C_FIELD(var_16, s16 *, 0x18) >= 9)) {
        temp_2 = M2C_FIELD(var_16, void **, 0x30);
        var_4 = 0;
        if (temp_2 != NULL) {
            var_4 = M2C_FIELD(temp_2, s32 *, 0x1C);
        }
        func_002A35F8(var_4);
        if (M2C_FIELD(var_16, s16 *, 0x18) == 9) {
            if (D_0055E588 > 0) {
                M2C_FIELD(var_16, s32 *, 0x14) = (s32) (D_0055CE30 + D_0055E588);
            }
        }
    }
    return var_16;
}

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

M2C_UNK func_004BD898(void *);                      /* extern */
extern s32 D_0055F510;

void func_002DF8A0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_2)(void *);
    s32 var_2;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        temp_2 = M2C_FIELD((D_0055F510 + (M2C_FIELD(arg0, s32 *, 8) * 0x18)), M2C_UNK (**)(void *), 0x14);
        if (temp_2 != NULL) {
            temp_2(arg0);
        }
        temp_4 = M2C_FIELD(arg0, void **, 0x14);
        var_2 = arg1 & 1;
        if (temp_4 != NULL) {
            func_004BD898(temp_4);
            goto block_5;
        }
    } else {
block_5:
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}

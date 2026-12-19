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

s32 func_002A3A70(void *, s32, s32);                /* extern */
void *func_002C3850(M2C_UNK, s32);                  /* extern */
s32 func_002CCB78(void *, M2C_UNK *);               /* extern */
M2C_UNK func_002CD188(s32);                         /* extern */
extern M2C_UNK D_0055E2E8;
extern s32 D_0055E598;
extern s32 D_0055E59C;

s32 func_002C5698(void *arg0) {
    s32 temp_17;
    s32 temp_17_2;
    s32 var_2;
    u16 temp_2;
    void *var_2_2;

    temp_17 = *M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 **, 4);
    if ((M2C_FIELD(arg0, s64 *, 0x88) == 0) || (M2C_FIELD(arg0, s64 *, 0x50) == 0)) {
        var_2 = func_002A3A70(arg0, D_0055E598, D_0055E59C);
        if (var_2 == 0) {
            goto block_4;
        }
    } else {
block_4:
        var_2 = 0x6A;
        if (temp_17 == 2) {
            var_2 = func_002CCB78(arg0, &D_0055E2E8);
            if (var_2 == 0) {
                temp_17_2 = M2C_FIELD(arg0, s32 *, 8);
                if (temp_17_2 != 0) {
                    var_2_2 = func_002C3850(2, temp_17_2);
                } else {
                    var_2_2 = NULL;
                }
                if (var_2_2 != NULL) {
                    M2C_FIELD(var_2_2, s16 *, 0x18) = 0;
                    var_2 = 0;
                } else {
                    temp_2 = M2C_FIELD(arg0, u16 *, 6);
                    M2C_FIELD(arg0, u16 *, 6) = (u16) (temp_2 & 0xFFFE);
                    if (temp_17_2 != 0) {
                        func_002CD188(temp_17_2);
                    }
                    var_2 = 0x69;
                    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | (temp_2 & 1));
                }
            }
        }
    }
    return var_2;
}

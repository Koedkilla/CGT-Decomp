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

void *func_004BD050(void *);                        /* extern */
extern void *D_0055F71C;

void *func_002F8448(void *arg0, s32 arg1) {
    s32 var_2_2;
    void *temp_4;
    void *var_2;
    void *var_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x2C0);
    if ((temp_4 == NULL) || (M2C_FIELD(temp_4, s32 *, 4) == 0) || (var_2 = func_004BD050(temp_4), (var_2 == NULL))) {
        var_4 = M2C_FIELD(arg0, void **, 0x94);
        if (var_4 != NULL) {
            var_2_2 = M2C_FIELD(var_4, s32 *, 0x19C);
loop_5:
            var_2 = var_4;
            if (arg1 != var_2_2) {
                var_4 = M2C_FIELD(var_4, void **, 0xC);
                if (var_4 != NULL) {
                    var_2_2 = M2C_FIELD(var_4, s32 *, 0x19C);
                    goto loop_5;
                }
                goto block_10;
            }
        } else {
block_10:
            var_2 = NULL;
            if (arg1 == M2C_FIELD(D_0055F71C, s32 *, 0x19C)) {
                var_2 = D_0055F71C;
            }
        }
    }
    return var_2;
}

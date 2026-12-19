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

s32 func_003547E8(void *, s32, u8);                 /* extern */
extern void *D_0055CED8;
extern M2C_UNK func_002A4E50;

void **func_002A5830(void *arg0) {
    s32 temp_5;
    void **var_16;
    void *var_17;
    void *var_2;

    var_17 = D_0055CED8;
    if (var_17 != NULL) {
loop_2:
        if ((M2C_FIELD(var_17, s32 *, 0xC0) != &func_002A4E50) && (M2C_FIELD(var_17, u16 *, 0x30) & 0x10)) {
            var_16 = M2C_FIELD(var_17, void ***, 0xC);
            if (var_16 != NULL) {
                var_2 = *var_16;
loop_6:
                if (M2C_FIELD(var_2, u8 *, 1) != M2C_FIELD(arg0, u8 *, 1)) {
                    var_16 = M2C_FIELD(var_16, void ***, 0x10);
                    goto block_16;
                }
                temp_5 = M2C_FIELD(var_16, s32 *, 4);
                if (temp_5 == 0) {
                    var_16 = M2C_FIELD(var_16, void ***, 0x10);
                    goto block_16;
                }
                if (func_003547E8(arg0, temp_5, M2C_FIELD(arg0, u8 *, 0)) != 0) {
                    var_16 = M2C_FIELD(var_16, void ***, 0x10);
block_16:
                    if (var_16 != NULL) {
                        var_2 = *var_16;
                        goto loop_6;
                    }
                    goto block_19;
                }
                return var_16;
            }
        }
block_19:
        var_17 = M2C_FIELD(var_17, void **, 4);
        if (var_17 == NULL) {
            goto block_20;
        }
        goto loop_2;
    }
block_20:
    return NULL;
}

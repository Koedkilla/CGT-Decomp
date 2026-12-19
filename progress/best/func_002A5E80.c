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

s32 func_004C76FC(void *, s32);                     /* extern */
extern void *D_0055CED8;
extern M2C_UNK func_002A4E50;

void *func_002A5E80(s32 arg0) {
    s32 var_3;
    void *var_16;

    var_16 = D_0055CED8;
    if (var_16 != NULL) {
        var_3 = M2C_FIELD(var_16, s32 *, 0xC0);
loop_2:
        if ((var_3 != &func_002A4E50) && (func_004C76FC(var_16 + 0x14, arg0) == 0)) {
            return var_16;
        }
        var_16 = M2C_FIELD(var_16, void **, 4);
        if (var_16 != NULL) {
            var_3 = M2C_FIELD(var_16, s32 *, 0xC0);
            goto loop_2;
        }
        goto block_8;
    }
block_8:
    return NULL;
}

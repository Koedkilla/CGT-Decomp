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

void *func_002997C8(M2C_UNK, void *);               /* extern */
extern void *D_006361DC;

s32 func_002CB5F8(void *arg0) {
    void *temp_2;
    void *var_6;

    var_6 = D_006361DC;
    if (var_6 != NULL) {
loop_2:
        if (M2C_FIELD(var_6, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4)) {
            M2C_FIELD(arg0, void **, 0x20) = var_6;
            return ((M2C_FIELD(var_6, s32 *, 4) ^ 1) == 0) ? 0x12 : 0x16;
        }
        var_6 = M2C_FIELD(var_6, void **, 0xC);
        if (var_6 == NULL) {
            goto block_6;
        }
        goto loop_2;
    }
block_6:
    temp_2 = func_002997C8(0x10, var_6);
    if (temp_2 == NULL) {
        return 0x16;
    }
    M2C_FIELD(temp_2, s32 *, 4) = 2;
    M2C_FIELD(temp_2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, void **, 0xC) = (void *) D_006361DC;
    D_006361DC = temp_2;
    M2C_FIELD(arg0, void **, 0x20) = temp_2;
    return 0x16;
}

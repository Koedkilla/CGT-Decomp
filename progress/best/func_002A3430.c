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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern void *D_0055CEA8;

void *func_002A3430(s32 arg0) {
    s32 temp_4;
    void *var_16;

    if ((u32) (arg0 - 1) >= 0xFFU) {
        return NULL;
    }
    temp_4 = func_002A48C8();
    var_16 = D_0055CEA8;
loop_3:
    if (var_16 != NULL) {
        if (M2C_FIELD(var_16, s32 *, 0xCC) != arg0) {
            var_16 = M2C_FIELD(var_16, void **, 0xD0);
            goto loop_3;
        }
    }
    func_002A4920(temp_4);
    return var_16;
}

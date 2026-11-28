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

void func_0046E218(void *arg0) {
    s32 var_6;
    void *temp_3;
    void *temp_5;

    var_6 = 0;
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    if (M2C_FIELD(arg0, s32 *, 0x30) > 0) {
        do {
            temp_3 = M2C_FIELD(arg0, s32 *, 0x38) + (var_6 * 0x3C);
            temp_5 = M2C_FIELD(temp_3, void **, 0x30);
            if (temp_5 == NULL) {
                M2C_FIELD(temp_3, void **, 0x38) = (void *) M2C_FIELD(arg0, void **, 0x34);
                M2C_FIELD(arg0, void **, 0x34) = temp_3;
            } else {
                M2C_FIELD(temp_3, void **, 0x38) = (void *) M2C_FIELD(temp_5, void **, 0x34);
                M2C_FIELD(temp_5, void **, 0x34) = temp_3;
            }
            var_6 += 1;
        } while (var_6 < M2C_FIELD(arg0, s32 *, 0x30));
    }
}

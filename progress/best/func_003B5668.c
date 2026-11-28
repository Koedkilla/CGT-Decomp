/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_003BADA8();                            /* extern */
extern void *D_0065E888;

void func_003B5668(void *arg0) {
    void *var_3;

    if (D_0065E888 == arg0) {
        D_0065E888 = M2C_FIELD(arg0, void **, 0x278);
    } else {
        var_3 = D_0065E888;
        if (M2C_FIELD(var_3, void **, 0x278) != arg0) {
            var_3 = M2C_FIELD(var_3, void **, 0x278);
loop_4:
            if (M2C_FIELD(var_3, void **, 0x278) != arg0) {
                var_3 = M2C_FIELD(var_3, void **, 0x278);
                goto loop_4;
            }
        }
        M2C_FIELD(var_3, void **, 0x278) = (void *) M2C_FIELD(arg0, void **, 0x278);
    }
    func_003BADA8();
}

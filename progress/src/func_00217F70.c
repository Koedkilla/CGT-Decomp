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

s32 func_00229248(void *);                          /* extern */
void *func_002294E8(void *);                        /* extern */
s32 func_0026C248(s32);                             /* extern */
extern s32 D_00552E4C;

s32 func_00217F70(void *arg0) {
    s32 var_2;
    s32 var_4;
    void **temp_2;
    void *temp_2_2;

    var_2 = 1;
    if ((D_00552E4C == 0x14) && ((temp_2 = M2C_FIELD(arg0, void ***, 0x7D8), (temp_2 == NULL)) || (*temp_2 == NULL) || (var_2 = 1, ((M2C_FIELD(func_002294E8(arg0), s32 *, 0x978) & 0x0C000000) == 0)))) {
        var_2 = 1;
        if (func_00229248(arg0) != 0) {
            temp_2_2 = M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x7D8), void **, 0x480);
            var_4 = 0;
            if (temp_2_2 != NULL) {
                var_4 = M2C_FIELD(temp_2_2, s32 *, 0x3E8) != 2;
            }
            if (var_4 == 0) {
                return 1;
            }
            var_2 = func_0026C248(M2C_FIELD(M2C_FIELD(func_002294E8(arg0), void **, 0x480), s32 *, 0x424)) != 0;
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}

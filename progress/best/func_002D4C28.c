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

void func_002D4C28(void *arg0) {
    void *temp_2;
    void *var_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x208);
    var_4 = (temp_2 != NULL) ? temp_2 : M2C_FIELD(arg0, void **, 0xB4);
    if (var_4 != NULL) {
        do {
            if (M2C_FIELD(var_4, s32 *, 0x10) == 2) {
                M2C_FIELD(*M2C_FIELD(var_4, void ***, 0xE4), s32 *, 4) = 0;
            }
            var_4 = M2C_FIELD(var_4, void **, 0xF0);
        } while (var_4 != NULL);
    }
}

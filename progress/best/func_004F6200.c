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

M2C_UNK func_00299800(void *);                      /* extern */

void func_004F6200(void *arg0, s32 arg1) {
    void **temp_2;
    void *temp_16;
    void *var_4;

    var_4 = M2C_FIELD(arg0, void **, 0xC);
    if (var_4 != NULL) {
        do {
            temp_16 = M2C_FIELD(var_4, void **, 0);
            if ((arg1 == -1) || (arg1 == ((u32) (M2C_FIELD(var_4, s32 *, 8) & 0xF0000000) >> 0x1C))) {
                temp_2 = M2C_FIELD(var_4, void ***, 4);
                if (temp_16 != NULL) {
                    M2C_FIELD(temp_16, void ***, 4) = temp_2;
                } else {
                    M2C_FIELD(arg0, void ***, 0x10) = temp_2;
                }
                *M2C_FIELD(var_4, void ***, 4) = M2C_FIELD(var_4, void **, 0);
                func_00299800(var_4);
            }
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
}

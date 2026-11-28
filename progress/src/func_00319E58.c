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

s32 func_00319E58(void *arg0, s32 arg1) {
    s32 *temp_2;
    void *temp_2_2;

    temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x1C0);
    if (temp_2_2 != NULL) {
        temp_2 = M2C_FIELD(temp_2_2, s32 **, 0xAC);
        if (temp_2 != NULL) {
            return *temp_2 == arg1;
        }
    }
    return 0;
}

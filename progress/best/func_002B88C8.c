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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002B8948(void *);                      /* extern */
extern M2C_UNK D_0055E1B0;

void func_002B88C8(void) {
    s32 temp_4;
    void *temp_16;
    void *temp_2;

loop_1:
    temp_16 = M2C_FIELD(&D_0055E1B0, void **, 0);
    temp_4 = func_002A48C8();
    if (temp_16 != NULL) {
        temp_2 = M2C_FIELD(temp_16, void **, 4);
        M2C_FIELD(&D_0055E1B0, void **, 0) = temp_2;
        if (temp_2 == NULL) {
            M2C_FIELD(&D_0055E1B0, s32 *, 4) = 0;
        }
        M2C_FIELD(temp_16, s32 *, 4) = 0;
        M2C_FIELD(&D_0055E1B0, s32 *, 8) = (s32) (M2C_FIELD(&D_0055E1B0, s32 *, 8) - 1);
    }
    func_002A4920(temp_4);
    if (temp_16 != NULL) {
        func_002B8948(temp_16);
        goto loop_1;
    }
}

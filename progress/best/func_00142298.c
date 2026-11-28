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

M2C_UNK func_0013E370(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0015DA40(void *);                      /* extern */
s32 func_0019CC64(void *, void *);                  /* extern */
extern M2C_UNK func_0032F940;
extern M2C_UNK func_0037A5B0;

void func_00142298(void) {
    void *temp_17;
    void *var_2;

    temp_17 = &func_0032F940 + 0x80;
    var_2 = temp_17 - 0x600;
    if (func_0019CC64(temp_17, &func_0037A5B0 + 0x118) == 0) {
        M2C_FIELD(&func_0032F940, u8 *, 0x80) = (u8) M2C_FIELD(&func_0037A5B0, u8 *, 0xD0);
        var_2 = temp_17 - 0x600;
    }
    M2C_FIELD(var_2, s8 *, 0x1312) = 0xFF;
    M2C_FIELD(var_2, s8 *, 0x1311) = 0xFF;
    func_0015DA40(var_2);
    func_0013E370(1, 0xC);
}

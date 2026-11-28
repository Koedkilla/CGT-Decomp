/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

void *func_003C5D70(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_003C6B48(void *);                      /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_005DEA80;
extern M2C_UNK D_005DEA98;

void *func_00543688(void) {
    void *temp_2;

    temp_2 = func_003C5D70(0x15C, 4);
    func_003C6B48(temp_2);
    M2C_FIELD(temp_2, M2C_UNK **, 0x50) = &D_005DEA80;
    M2C_FIELD(temp_2, M2C_UNK **, 0x20) = &D_005DEA98;
    func_004C7374(temp_2 + 0xB0, 0, 0xAC);
    return temp_2;
}

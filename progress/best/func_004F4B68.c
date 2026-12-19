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

void *func_002997C8(M2C_UNK);                       /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *D_0057E048;
extern M2C_UNK func_004F46A8;
extern M2C_UNK func_004F48D8;
extern M2C_UNK func_004F4BF0;
extern M2C_UNK func_004F4C00;

void *func_004F4B68(void) {
    void *temp_2;

    temp_2 = func_002997C8(0x5C);
    if (temp_2 == NULL) {
        return NULL;
    }
    func_004C7374(temp_2, 0, 0x5C);
    M2C_FIELD(temp_2, M2C_UNK **, 0x18) = &func_004F48D8;
    M2C_FIELD(temp_2, M2C_UNK **, 0x1C) = &func_004F46A8;
    M2C_FIELD(temp_2, M2C_UNK **, 0x20) = &func_004F4BF0;
    M2C_FIELD(temp_2, M2C_UNK **, 0x24) = &func_004F4C00;
    M2C_FIELD(temp_2, void **, 0) = (void *) D_0057E048;
    D_0057E048 = temp_2;
    return temp_2;
}

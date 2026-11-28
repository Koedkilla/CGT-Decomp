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

M2C_UNK func_0028E130(void *);                      /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_004CA198(M2C_UNK);                       /* extern */

void *func_0028E190(void) {
    void *temp_2;

    temp_2 = func_004CA198(0x18);
    if (temp_2 == NULL) {
        func_0028E130(temp_2);
    }
    func_004C7374(temp_2, 0, 0x18);
    M2C_FIELD(temp_2, void **, 4) = (void *) (temp_2 + 0x10);
    return temp_2;
}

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
M2C_UNK func_002A11F8(void *);                      /* extern */

void func_002CB0E8(void *arg0) {
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    func_002A11F8(temp_2);
    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    *M2C_FIELD(arg0, void ***, 4) = M2C_FIELD(arg0, void **, 0);
    func_00299800(arg0);
}

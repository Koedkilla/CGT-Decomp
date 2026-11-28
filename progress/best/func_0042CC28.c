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

M2C_UNK func_00430240(M2C_UNK);                     /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */
M2C_UNK gs_hashtable_0044bb30(s32);                 /* extern */

void func_0042CC28(void **arg0) {
    void *temp_16;

    temp_16 = *arg0;
    func_00430240(1);
    func_004CA1E8(M2C_FIELD(temp_16, void **, 0x47C));
    M2C_FIELD(temp_16, void **, 0x47C) = NULL;
    gs_hashtable_0044bb30(M2C_FIELD(temp_16, s32 *, 0x444));
    func_004CA1E8(temp_16);
    *arg0 = NULL;
}

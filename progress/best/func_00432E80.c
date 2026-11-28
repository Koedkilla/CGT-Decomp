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

M2C_UNK func_00297998(s32, M2C_UNK);                /* extern */
M2C_UNK func_00298D68(s32);                         /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */
M2C_UNK gs_darray_0044b048(s32);                    /* extern */

void func_00432E80(void *arg1) {
    s32 temp_4;

    func_00297998(M2C_FIELD(arg1, s32 *, 8), 2);
    func_00298D68(M2C_FIELD(arg1, s32 *, 8));
    func_004CA1E8(M2C_FIELD(arg1, void **, 0x1C));
    M2C_FIELD(arg1, void **, 0x1C) = NULL;
    func_004CA1E8(M2C_FIELD(arg1, void **, 0x2C));
    temp_4 = M2C_FIELD(arg1, s32 *, 0x3C);
    M2C_FIELD(arg1, void **, 0x2C) = NULL;
    if (temp_4 != 0) {
        gs_darray_0044b048(temp_4);
        M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    }
    func_004CA1E8(arg1);
}

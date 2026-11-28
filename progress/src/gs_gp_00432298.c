/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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
M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */
extern M2C_UNK D_0060F190;
extern M2C_UNK D_0060F248;

void gs_gp_00432298(void **arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;
    void *temp_4;

    temp_4 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_16 = M2C_FIELD(arg1, void **, 4);
        temp_2 = M2C_FIELD(temp_4, s32 *, 0x22C) - 1;
        M2C_FIELD(temp_4, s32 *, 0x22C) = temp_2;
        if (temp_2 < 0) {
            func_003543E8(&D_0060F190, 0xB6, &D_0060F248);
        }
        func_00297998(M2C_FIELD(temp_16, s32 *, 4), 2);
        func_00298D68(M2C_FIELD(temp_16, s32 *, 4));
        func_004CA1E8(M2C_FIELD(temp_16, void **, 0x18));
        M2C_FIELD(temp_16, void **, 0x18) = NULL;
        func_004CA1E8(M2C_FIELD(temp_16, void **, 8));
        M2C_FIELD(temp_16, void **, 8) = NULL;
    }
    func_004CA1E8(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    func_004CA1E8(arg1);
}

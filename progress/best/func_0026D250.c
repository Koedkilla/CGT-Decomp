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

M2C_UNK func_001E7A88(void *, void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_001E8CD8(void *, void *);                  /* extern */
M2C_UNK func_001E9098(s32, void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_001E9EB8(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_001EB820(void *, void *);                /* extern */
s32 func_00257198(s32, void *, void *, s32);        /* extern */
extern u8 D_005623E8;

s32 func_0026D250(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4) {
    void *temp_2;

    if (arg3 != NULL) {
        if (*M2C_FIELD(arg3, s32 **, 0x20) == 5) {
            if (arg0 != 0) {
                if (func_00257198(arg1, arg2, arg3, arg4) == 1) {
                    func_001E9098(arg1, arg3, 1, 1, 0);
                    goto block_5;
                }
                goto block_7;
            }
block_7:
            temp_2 = func_001EB820(arg2, arg3);
            if (temp_2 != NULL) {
                if (arg0 != 0) {
                    func_001E9098(arg1, arg3, 1, 1, 0);
                    if ((M2C_FIELD(arg2, u8 *, 0x46) == D_005623E8) && (M2C_FIELD(temp_2, s32 *, 0x20) != M2C_FIELD(arg3, s32 **, 0x20))) {
                        func_001E9EB8(arg2, temp_2, 0, 0, 0);
                    }
                    func_001E7A88(arg2, arg3, 0, 0);
                    return 1;
                }
block_5:
                return 1;
            }
            if (arg0 == 0) {
                return func_001E8CD8(arg2, arg3);
            }
            func_001E9098(arg1, arg3, 1, 1, 0);
            func_001E7A88(arg2, arg3, 0, 0);
            return 1;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

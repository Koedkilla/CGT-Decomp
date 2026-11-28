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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0044AF20(void *, s32, s32);            /* extern */
M2C_UNK func_004C7278(s32, s32, s32);               /* extern */
M2C_UNK gs_darray_0044aeb8(void *);                 /* extern */
s32 gs_darray_0044b0d0(void *, s32);                /* extern */
extern M2C_UNK D_00612200;
extern M2C_UNK D_00612278;

void gs_darray_0044b178(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;

    if ((arg2 < 0) || (M2C_FIELD(arg0, s32 *, 0) < arg2)) {
        func_003543E8(&D_00612200, 0xA4, &D_00612278);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4)) {
        gs_darray_0044aeb8(arg0);
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_2 + 1);
    if (arg2 < temp_2) {
        temp_17 = arg2 + 1;
        temp_16 = gs_darray_0044b0d0(arg0, temp_17);
        func_004C7278(temp_16, gs_darray_0044b0d0(arg0, arg2), (M2C_FIELD(arg0, s32 *, 0) - temp_17) * M2C_FIELD(arg0, s32 *, 8));
    }
    func_0044AF20(arg0, arg1, arg2);
}

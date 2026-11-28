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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK gs_darray_0044b548(s32, s32, s32);          /* extern */
extern M2C_UNK D_006122B0;
extern M2C_UNK D_00612318;
extern M2C_UNK D_00612330;

void gs_hashtable_0044be88(void *arg0, s32 arg1, s32 arg2) {
    s32 *temp_2;
    s32 var_16;

    if (arg0 == NULL) {
        func_003543E8(&D_006122B0, 0xA7, &D_00612318);
    }
    if (arg1 == 0) {
        func_003543E8(&D_006122B0, 0xA8, &D_00612330);
    }
    if ((arg0 != NULL) && (arg1 != 0)) {
        var_16 = 0;
        if (M2C_FIELD(arg0, s32 *, 4) > 0) {
loop_8:
            temp_2 = (var_16 * 4) + M2C_FIELD(arg0, s32 *, 0);
            var_16 += 1;
            gs_darray_0044b548(*temp_2, arg1, arg2);
            if (var_16 < M2C_FIELD(arg0, s32 *, 4)) {
                goto loop_8;
            }
        }
    }
}

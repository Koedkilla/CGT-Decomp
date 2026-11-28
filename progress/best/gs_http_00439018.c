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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_0044B0C8(s32);                             /* extern */
s32 func_004C7960(s32);                             /* extern */
void *gs_darray_0044b0d0(s32, s32);                 /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_006101F0;

s32 gs_http_00439018(void *arg0) {
    s32 *temp_20;
    s32 temp_2;
    s32 var_17;
    s32 var_19;
    s32 var_2;
    void *temp_2_2;

    var_17 = 0;
    temp_20 = M2C_FIELD(arg0, s32 **, 0x100);
    temp_2 = func_0044B0C8(*temp_20);
    var_2 = 0;
    if (temp_2 != 0) {
        var_19 = 0;
        if (temp_2 > 0) {
            do {
                temp_2_2 = gs_darray_0044b0d0(*temp_20, var_19);
                if (M2C_FIELD(temp_2_2, s32 *, 0) != 0) {
                    func_003543E8(&D_006100E8, 0x1B0, &D_006101F0);
                }
                var_19 += 1;
                var_17 = var_17 + func_004C7960(M2C_FIELD(temp_2_2, s32 *, 4)) + M2C_FIELD(temp_2_2, s32 *, 0xC) + (M2C_FIELD(temp_2_2, s32 *, 0x14) * 2) + 1;
            } while (var_19 < temp_2);
        }
        var_2 = var_17 - 1 + temp_2;
    }
    return var_2;
}

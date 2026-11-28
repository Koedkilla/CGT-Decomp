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

s32 func_004C7960(s32);                             /* extern */
s32 func_004C9058(s32, M2C_UNK *, s32, s64);        /* extern */
s32 func_004CB060(s32, u32);                        /* extern */
extern M2C_UNK D_006132B0;
extern M2C_UNK D_006132B8;
extern M2C_UNK D_006132C0;

void func_00452A50(void *arg0, void *arg1) {
    M2C_UNK *var_5;
    s32 temp_2;
    s32 var_2_2;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_3_3;
    u32 var_17;
    u32 var_2;

    temp_2 = func_004C7960(M2C_FIELD(arg0, s32 *, 0));
    temp_3 = M2C_FIELD(arg0, u32 *, 4);
    var_17 = temp_2 + 3;
    if (temp_3 < 2U) {
        var_17 = temp_2 + 0x13 + M2C_FIELD(arg1, s32 *, 8);
    } else if (temp_3 == 2) {
        var_17 += M2C_FIELD(arg1, s32 *, 8) + func_004C7960(M2C_FIELD(arg0, s32 *, 0x10));
    }
    temp_3_2 = M2C_FIELD(arg1, u32 *, 4);
    if (var_17 >= temp_3_2) {
        var_2 = temp_3_2 * 2;
        if (temp_3_2 == 0) {
            var_2 = var_17 * 2;
        }
        M2C_FIELD(arg1, u32 *, 4) = var_2;
        M2C_FIELD(arg1, s32 *, 0) = func_004CB060(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, u32 *, 4));
    }
    temp_3_3 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_3_3) {                             /* irregular */
    case 1:
        var_2_2 = func_004C9058(M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(arg1, s32 *, 8), &D_006132B8, M2C_FIELD(arg0, s32 *, 0), (s64) M2C_FIELD(arg0, s32 *, 0x10));
block_20:
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + var_2_2);
        return;
    case 2:
        var_5 = &D_006132C0;
block_19:
        var_2_2 = func_004C9058(M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(arg1, s32 *, 8), var_5, M2C_FIELD(arg0, s32 *, 0), (s64) M2C_FIELD(arg0, s32 *, 0x10));
        goto block_20;
    case 0:
        var_5 = &D_006132B0;
        goto block_19;
    }
}

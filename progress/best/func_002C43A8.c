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

u32 func_0028F090(s32, u16);                        /* extern */
M2C_UNK func_002A3B18(void *, u32);                 /* extern */
s32 func_002BB740(void *);                          /* extern */
s32 func_002C47A0(void *);                          /* extern */
void *func_002CDDB8(void *);                        /* extern */
s32 func_004DF418(s32, u16);                        /* extern */
extern u32 D_0055E2B0;

void func_002C43A8(void *arg0, u32 arg1) {
    s64 var_16;
    u32 temp_16;
    u32 temp_16_2;
    u32 temp_2_2;
    u32 temp_3;
    u32 temp_4_2;
    u64 var_3;
    void *temp_2;
    void *temp_4;
    void *var_19;
    void *var_20;

    var_20 = NULL;
    var_19 = NULL;
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    if (temp_2 != NULL) {
        var_20 = M2C_FIELD(temp_2, void **, 0x1C);
        var_19 = func_002CDDB8(temp_2);
    }
    temp_16 = (arg1 != 0) ? arg1 : D_0055E2B0;
    temp_16_2 = (temp_16 <= 0x20U) ? 0x20U : temp_16;
    M2C_FIELD(arg0, s16 *, 0x20) = (s16) temp_16_2;
    temp_4 = M2C_FIELD(arg0, void **, 0x30);
    var_16 = temp_16_2 - func_002C47A0(arg0);
    if (temp_4 != NULL) {
        var_16 -= func_002BB740(temp_4);
    }
    if ((var_19 == NULL) || (var_3 = M2C_FIELD(var_19, u64 *, 0x80), (var_3 == 0))) {
        var_3 = M2C_FIELD(var_20, u64 *, 0x88);
    }
    if (var_3 < (u16) var_16) {
        var_16 = (s64) (var_3 << 0x20) >> 0x20;
    } else {
        temp_2_2 = func_0028F090(func_004DF418(var_3 + (var_16 - 1), (u16) var_16), (u16) var_16);
        func_002A3B18(var_20 + 0x80, (temp_2_2 <= 0x40000U) ? temp_2_2 : 0x40000U);
    }
    M2C_FIELD(arg0, s16 *, 0x24) = (s16) var_16;
    if (var_19 != NULL) {
        temp_3 = var_16 * 2;
        if (M2C_FIELD(var_19, s64 *, 0x88) != 0) {
            temp_4_2 = (u32) M2C_FIELD(var_19, s64 *, 0x88);
            M2C_FIELD(arg0, u64 *, 0x90) = (u64) ((u64) ((s64) ((temp_4_2 >= temp_3) ? temp_4_2 : temp_3) << 0x20) >> 0x20);
        }
    }
}

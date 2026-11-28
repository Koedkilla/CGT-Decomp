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
void *func_002CDDB8(void *, M2C_UNK);               /* extern */
s32 func_004DF418(s32, u16, void *);                /* extern */
extern s32 D_0055CE30;
extern s32 D_0055E538;

void func_002C44E8(void *arg0) {
    u16 temp_16;
    u32 temp_2_2;
    u64 var_3;
    void *temp_2;
    void *var_18;
    void *var_6;

    var_6 = NULL;
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    var_18 = NULL;
    if (temp_2 != NULL) {
        var_18 = M2C_FIELD(temp_2, void **, 0x1C);
        var_6 = func_002CDDB8(temp_2, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x18) = 4;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (D_0055CE30 + D_0055E538);
    if ((var_6 == NULL) || (var_3 = M2C_FIELD(var_6, u64 *, 0x78), (var_3 == 0))) {
        var_3 = M2C_FIELD(var_18, u64 *, 0x50);
    }
    temp_16 = M2C_FIELD(arg0, u16 *, 0x22);
    if (temp_16 < var_3) {
        temp_2_2 = func_0028F090(func_004DF418(var_3 + (M2C_FIELD(arg0, u16 *, 0x22) - 1), temp_16, var_6), temp_16);
        func_002A3B18(var_18 + 0x48, (temp_2_2 <= 0x40000U) ? temp_2_2 : 0x40000U);
    }
}

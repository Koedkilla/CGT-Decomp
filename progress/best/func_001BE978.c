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

void *func_004BD800(s32, M2C_UNK);                  /* extern */
M2C_UNK func_004C5F08(M2C_UNK *);                   /* extern */
s32 func_004C6318(void *);                          /* extern */
u32 func_004C6470();                                /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_004C755C(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C90E0(s32, M2C_UNK *, void *);      /* extern */
extern M2C_UNK D_005F3D70;
extern M2C_UNK D_005F3D80;
extern void *D_0062DA3C;
extern u32 D_0062EDA4;

s32 func_001BE978(s32 arg0) {
    s32 var_17;
    u32 temp_2;
    u32 var_18;
    void *temp_2_2;
    void *var_16;

    var_17 = arg0;
    temp_2 = func_004C6470();
    D_0062EDA4 = temp_2;
    temp_2_2 = func_004BD800(temp_2 * 0x28, 0x4C);
    D_0062DA3C = temp_2_2;
    if (temp_2_2 == NULL) {
        func_004C5F08(&D_005F3D80);
        return 0;
    }
    var_16 = temp_2_2;
    var_18 = 0;
    if (D_0062EDA4 != 0) {
        do {
            var_18 += 1;
            func_004C7374(var_16, 0, 0x28);
            func_004C90E0(var_17, &D_005F3D70, var_16);
            M2C_FIELD(var_16, s32 *, 0x24) = func_004C6318(var_16);
            var_16 += 0x28;
            var_17 = func_004C755C(var_17, 0xA) + 1;
        } while (var_18 < (u32) D_0062EDA4);
    }
    return 1;
}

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

s32 func_00371C10(s32, u32);                        /* extern */
s32 func_00372938(s32, u32);                        /* extern */
s32 func_003FFF78(s32, void *);                     /* extern */
s32 func_00400120(s32, void *);                     /* extern */
M2C_UNK func_004C5510(void *, s32);                 /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_00552088;
extern s32 D_00552378;
extern s32 D_0055237C;
extern s32 D_00552380;
extern void *D_005627C8;
extern M2C_UNK D_006293F0;
extern M2C_UNK D_00629400;

void func_00177950(void) {
    s32 temp_17;
    s32 temp_19;
    s32 temp_4;
    s32 var_2;
    u32 var_18;
    void *temp_16;

    var_18 = 0;
    func_004C7374(&D_006293F0, 0, 0xF0);
    D_00552380 = 0;
    temp_19 = D_00552088;
    D_00552380 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    temp_4 = D_00552380;
    do {
        var_2 = var_18 + 1;
        if (func_00372938(temp_4, var_18) == 1) {
            temp_17 = var_18 * 0x3C;
            temp_16 = temp_17 + &D_00629400;
            func_004C5510(temp_16, func_00371C10(D_00552380, var_18));
            *(temp_17 + &D_006293F0) = (f32) -func_003FFF78(temp_19, temp_16) * 0.5f;
            *(&D_006293F0 + 4 + temp_17) = (f32) func_00400120(temp_19, temp_16);
            var_2 = var_18 + 1;
        }
        var_18 = var_2 & 0xFF;
    } while (var_18 < 4U);
    D_00552378 = 0;
    D_0055237C = 0;
}

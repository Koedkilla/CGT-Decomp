/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_004C5FB8(M2C_UNK *);                   /* extern */
extern s32 D_00552DC8;
extern u32 D_00552DF0;
extern M2C_UNK D_005F1750;

void func_001931C0(void) {
    s32 *var_4;
    u32 var_3;

    if (D_00552DF0 != 0xA) {
        func_004C5FB8(&D_005F1750);
    }
    var_3 = 0;
    if (D_00552DF0 != 0) {
        var_4 = &D_00552DC8;
        do {
            *var_4 = 0;
            var_3 += 1;
            var_4 += 4;
        } while (var_3 < (u32) D_00552DF0);
    }
}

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

s32 func_004366E8();                                /* extern */
M2C_UNK func_00436DC8(u32, s32, M2C_UNK, s32, M2C_UNK *, void *); /* extern */
M2C_UNK func_004C7E28(s32 *, M2C_UNK *, M2C_UNK);   /* extern */
extern s32 D_005627E8;
extern M2C_UNK D_006075E0;
extern s32 D_0064E820;
extern M2C_UNK func_00384380;

s32 func_00383AC8(void *arg0, void *arg1, u32 arg2) {
    s32 *var_19;
    s32 *var_20;
    u32 var_18;
    void *var_17;

    var_18 = 0;
    D_005627E8 = 1;
    M2C_FIELD(arg0, s32 *, 0x1438) = 0;
    M2C_FIELD(arg0, s32 *, 0x143C) = 0;
    if (arg2 != 0) {
        var_17 = arg1;
        var_20 = &D_0064E820;
        var_19 = &D_0064E820 + 4;
        do {
            M2C_FIELD(arg0, s32 *, 0x1438) = (s32) (M2C_FIELD(arg0, s32 *, 0x1438) + 1);
            if (func_004366E8() != 0) {
                func_00436DC8(var_18, M2C_FIELD(var_17, s32 *, 0), 3, M2C_FIELD(var_17, s32 *, 0x11C), &func_00384380, arg0 + 0x143C);
            } else {
                *var_20 = 0;
                func_004C7E28(var_19, &D_006075E0, 0x400);
                D_005627E8 = 0;
                M2C_FIELD(arg0, s32 *, 0x143C) = (s32) (M2C_FIELD(arg0, s32 *, 0x143C) + 1);
            }
            var_18 += 1;
            var_19 += 0x404;
            var_20 += 0x404;
            var_17 += 0x128;
        } while (var_18 < arg2);
    }
    return 0;
}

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

M2C_UNK func_0044B420(s32, M2C_UNK *);              /* extern */
extern void *D_007A78FC;
extern M2C_UNK func_00448630;
extern M2C_UNK func_004486A8;
extern M2C_UNK func_00448780;
extern M2C_UNK func_00448810;

void func_004488A0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK *var_5;

    switch (arg3) {                                 /* irregular */
    case 0:
        var_5 = &func_00448630;
        break;
    case 1:
        var_5 = &func_004486A8;
        break;
    case 2:
        var_5 = &func_00448780;
        break;
    default:
        var_5 = &func_00448810;
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x490) = arg2;
    M2C_FIELD(arg0, s32 *, 0x494) = arg1;
    D_007A78FC = arg0;
    func_0044B420(M2C_FIELD(arg0, s32 *, 4), var_5);
}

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

M2C_UNK func_004C5F08(M2C_UNK *, s32 *);            /* extern */
extern M2C_UNK D_005F46B8;
extern s32 D_0062DA0C;
extern s32 D_0062DA20;
extern s32 D_0062DA24;
extern s32 D_0062ED78;
extern s32 D_0062ED88;
extern s32 D_0062ED90;

void func_001BF048(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 var_2;
    s32 var_5;

    switch (arg0) {
    case 1:
        var_5 = 0x2C0;
        *arg1 = D_0062DA0C;
        var_2 = D_0062ED78;
block_5:
        *arg2 = var_2;
        *arg3 = var_5;
        return;
    case 5:
        var_5 = 0x670;
        *arg1 = D_0062DA20;
        var_2 = D_0062ED88;
        goto block_5;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 14:
    case 16:
    case 17:
    case 18:
    case 20:
    case 22:
    case 24:
    case 25:
    case 26:
    case 27:
    case 29:
    case 30:
    case 31:
    case 32:
    case 34:
    case 35:
        var_5 = 0x100;
        *arg1 = D_0062DA24;
        var_2 = D_0062ED90;
        goto block_5;
    default:
        func_004C5F08(&D_005F46B8, arg1);
        return;
    }
}

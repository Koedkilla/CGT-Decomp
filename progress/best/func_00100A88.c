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

M2C_UNK func_001150C8(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_00115120(M2C_UNK *, s32);              /* extern */
M2C_UNK func_00115188(M2C_UNK *, s32);              /* extern */
extern s32 D_0037FF0C;
extern M2C_UNK D_980100;
extern M2C_UNK func_0037FCF8;
extern s32 func_0037FF10;

void func_00100A88(void) {
    s32 temp_16;

    *(s32 *)0x982FE0 = 0x309B;
    *(s32 *)0x980028 = 0x309C;
    temp_16 = D_0037FF0C + func_0037FF10;
    *(s32 *)0x980004 = 0;
    *(s32 *)0x98002C = 0;
    func_001150C8(0x980000, 2, func_0037FF10, D_0037FF0C);
    switch (M2C_FIELD(&func_0037FCF8, s32 *, 0x210)) { /* irregular */
    case 0:
        func_00115188(&D_980100, temp_16);
        return;
    case 2:
        func_00115120(&D_980100, temp_16);
        return;
    case 1:
        /* fallthrough */
    default:
        func_00115120(&D_980100, 0);
        return;
    }
}

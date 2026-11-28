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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK D_0061BCD0;
extern M2C_UNK D_0061BCE0;
extern M2C_UNK D_0061BCF0;
extern M2C_UNK D_0061BD00;
extern M2C_UNK D_0061BD08;
extern M2C_UNK D_0061BD18;
extern M2C_UNK D_0061BD20;
extern M2C_UNK D_0061BD30;

void func_004F2B68(u32 arg0) {
    switch (arg0) {
    case 0:
        func_002A0890(6, &D_0061BCD0);
        return;
    case 1:
        func_002A0890(6, &D_0061BCE0);
        return;
    case 2:
        func_002A0890(6, &D_0061BCF0);
        return;
    case 3:
        func_002A0890(6, &D_0061BD00);
        return;
    case 4:
        func_002A0890(6, &D_0061BD08);
        return;
    case 5:
        func_002A0890(6, &D_0061BD18);
        return;
    case 6:
        func_002A0890(6, &D_0061BD20);
        return;
    default:
        func_002A0890(6, &D_0061BD30);
        return;
    }
}

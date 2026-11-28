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

M2C_UNK func_001259B8(M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_00125AA8(M2C_UNK *);                   /* extern */
extern M2C_UNK func_00156F28;
extern M2C_UNK func_00156F78;

void func_00156FB8(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    s32 sp90;
    M2C_UNK *spBC;
    M2C_UNK *spC0;

    func_001259B8(&sp10, arg0, 0xB, 2, 6, 0, 0x10, 6, 0x150, 0x22);
    if (arg1 < 3) {
        sp90 = arg1 + 1;
        spBC = &func_00156F28;
    } else {
        spC0 = &func_00156F78;
    }
    func_00125AA8(&sp10);
}

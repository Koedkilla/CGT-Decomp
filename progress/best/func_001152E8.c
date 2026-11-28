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

M2C_UNK func_00107DA0();                            /* extern */
M2C_UNK func_00109A38();                            /* extern */
M2C_UNK func_00109C30(s32);                         /* extern */
M2C_UNK func_00109D78(s32);                         /* extern */
M2C_UNK func_00110E70();                            /* extern */
M2C_UNK func_00115718();                            /* extern */
M2C_UNK func_00115798(M2C_UNK *);                   /* extern */
M2C_UNK func_001A53F0(s32);                         /* extern */
M2C_UNK func_001A5430(s32);                         /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK D_111BA20;
extern M2C_UNK D_F90FF0;

void func_001152E8(void) {
    M2C_UNK *var_16;

    if (M2C_FIELD(&D_00623821, s32 *, 0x8F) != -1) {
        func_001A5430(M2C_FIELD(&D_00623821, s32 *, 0x8F));
        func_001A53F0(M2C_FIELD(&D_00623821, s32 *, 0x8F));
        M2C_FIELD(&D_00623821, s32 *, 0x8F) = -1;
    }
    var_16 = &D_F90FF0;
    do {
        func_00109D78((s32) var_16);
        func_00109C30((s32) var_16);
        var_16 += 0xE90;
    } while ((s32) var_16 < (s32) (&D_F90FF0 + 0x5760));
    func_00109A38();
    func_00115798(&D_111BA20);
    func_00115718();
    func_00107DA0();
    func_00110E70();
}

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

M2C_UNK func_003DFE48(s32, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_00662B80;
extern M2C_UNK D_00762C80;

void func_003EF170(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x310);
    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        func_003DFE48(temp_4, 6, &D_00662B80, 0x100100, 1, 1);
        func_003DFE48(M2C_FIELD(arg0, s32 *, 0x314), 6, &D_00762C80, 0x40100, 1, 2);
        return;
    }
    func_003DFE48(temp_4, 1, (M2C_UNK *)0x70000000, 0x4000, 2, 1);
}

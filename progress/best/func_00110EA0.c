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

M2C_UNK func_00111330(M2C_UNK *);                   /* extern */
M2C_UNK func_00111500(M2C_UNK *);                   /* extern */
extern M2C_UNK D_F413E0;
extern M2C_UNK func_0037FF10;

void func_00110EA0(void) {
    if (M2C_FIELD(M2C_FIELD(&func_0037FF10, void **, 0x9C), s32 *, 0xBC) == 0) {
        func_00111500(&D_F413E0);
        return;
    }
    func_00111330(&D_F413E0);
}

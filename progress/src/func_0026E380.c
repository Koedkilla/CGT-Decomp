/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0026E400(s32);                         /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_006322C0;

void func_0026E380(s32 arg0, s32 arg1) {
    func_004C7374(&D_006322C0, 0, 0x40);
    M2C_FIELD(&D_006322C0, s32 *, 8) = arg1;
    func_0026E400(arg0);
}

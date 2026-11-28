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

M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK, s32 *); /* extern */
extern void *D_00554DC8;
extern s32 D_006335A0;

void func_00274A98(void) {
    M2C_FIELD(D_00554DC8, s32 *, 0x74) = 1;
    func_003BC678(D_006335A0, 0x52E08D96, 4, &D_006335A0);
}

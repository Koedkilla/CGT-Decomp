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

M2C_UNK func_003BC678(s32, s32, M2C_UNK, void *);   /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */
extern void *D_00556994;
extern s32 D_006335A0;

void func_00128EF8(void *arg0) {
    s32 temp_4;

    func_003BC678(D_006335A0, M2C_FIELD(D_00556994, s32 *, 0x64), 4, D_00556994);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_4 != 0) {
        func_004BD8B8(temp_4);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
}

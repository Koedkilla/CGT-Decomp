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

M2C_UNK func_00269108(s32);                         /* extern */
M2C_UNK func_0026B180(s32);                         /* extern */
extern s32 D_006323A0;
extern s32 D_006323A4;

void func_0026EA70(void) {
    if (D_006323A0 != 0) {
        func_00269108(D_006323A0);
    }
    if (D_006323A4 != 0) {
        func_0026B180(D_006323A4);
    }
}

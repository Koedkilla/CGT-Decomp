/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_0035FE50();                                /* extern */
s32 func_004C63D8(M2C_UNK);                         /* extern */
extern s32 D_00551FD4;
extern void *D_0055F9CC;

void func_00171E98(void) {
    s32 temp_2;
    void *temp_2_2;

    D_00551FD4 = 0;
    if (func_004C63D8(0x48) == 0) {
        temp_2 = func_0035FE50();
        D_00551FD4 = temp_2;
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, void *), 0x314)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x310), temp_2, D_0055F9CC);
    }
}

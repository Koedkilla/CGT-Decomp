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

void *func_004BD7E0(M2C_UNK, M2C_UNK);              /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C7848(s32, s32);                    /* extern */
s32 func_004C7960(s32);                             /* extern */

void me_activatescene_cb1(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    void *temp_17;

    temp_16 = arg1 + 0x158;
    temp_17 = func_004BD7E0(8, 0x6E);
    temp_2 = func_004BD800(func_004C7960(temp_16) + 1, 0x6E);
    M2C_FIELD(temp_17, s32 *, 0) = temp_2;
    func_004C7848(temp_2, temp_16);
    M2C_FIELD(arg0, void **, 0x14) = temp_17;
    M2C_FIELD(temp_17, s32 *, 4) = 0;
}

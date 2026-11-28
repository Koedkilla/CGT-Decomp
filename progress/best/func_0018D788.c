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

s32 func_003EAC40();                                /* extern */
extern s32 D_00552CE8;
extern s32 D_00552CEC;
extern s32 D_00552CF0;
extern s32 D_0056240C;
extern s32 D_0062B6C8;

void func_0018D788(void) {
    s32 temp_2;

    D_00552CEC = 0;
    D_00552CE8 = 0;
    D_00552CF0 = 0;
    temp_2 = func_003EAC40();
    if (temp_2 == 1) {
        D_00552CF0 = temp_2;
    }
    if (D_0056240C & 2) {
        D_00552CF0 = 7;
    }
    D_0062B6C8 = 0;
}

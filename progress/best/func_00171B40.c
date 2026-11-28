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

s32 func_00296538();                                /* extern */
s32 func_003EAC40();                                /* extern */
extern void *D_005520AC;
extern void *D_0055F9CC;

void func_00171B40(void) {
    M2C_UNK var_16;
    s32 temp_2;
    s32 var_17;
    void *temp_2_2;

    var_16 = 0;
    var_17 = 0;
    if (func_003EAC40() == 0) {
        temp_2 = func_00296538();
        switch (temp_2) {
        case 1:
            break;
        case 2:
            var_17 = 1;
            var_16 = 1;
            break;
        case 3:
            var_17 = 3;
            var_16 = 3;
            break;
        case 4:
            var_17 = 2;
            var_16 = 2;
            break;
        case 5:
            var_17 = 4;
            var_16 = 4;
            break;
        }
    }
    M2C_FIELD(D_005520AC, s32 *, 0x30) = var_17;
    M2C_FIELD(D_005520AC, s32 *, 0x58) = 1;
    temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *, M2C_UNK), 0x24)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x20), var_16, D_0055F9CC, 1);
}

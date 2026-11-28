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

M2C_UNK func_0027ED08(s32, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003BC678(s32, s32, M2C_UNK);           /* extern */
extern s32 D_005565B0;
extern s32 D_006335A0;
extern M2C_UNK func_00190EE0;

void func_0018FA50(void *arg0) {
    M2C_UNK var_5;
    s32 temp_17;
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x224);
    temp_17 = M2C_FIELD(arg0, s32 *, 0) == 7;
    switch (temp_4) {                               /* irregular */
    default:
        if (temp_17 == 0) {
            var_5 = 0xA;
        } else {
            var_5 = 0xB;
        }
block_12:
        func_0027ED08(D_005565B0, var_5, &func_00190EE0, 0, 0);
        break;
    case 4:
        if (temp_17 == 0) {
            var_5 = 7;
        } else {
            var_5 = 8;
        }
        goto block_12;
    case 5:
        func_0027ED08(D_005565B0, 0xE, &func_00190EE0, 0, 0);
        break;
    }
    func_003BC678(D_006335A0, 0x6BE7C956, 4);
    var_2 = 0x29;
    if (temp_17 != 0) {

    } else {
        var_2 = 0x28;
    }
    M2C_FIELD(arg0, s32 *, 0) = var_2;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0);
}

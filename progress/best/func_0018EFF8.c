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

M2C_UNK func_00248E48(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003BC650(s32, s32, M2C_UNK);           /* extern */
extern s32 D_00555F30;
extern s32 D_0062B940;
extern s32 D_006335A0;

void func_0018EFF8(void *arg0) {
    M2C_UNK var_5;
    s32 temp_3_2;
    s32 var_2;
    s32 var_3;
    u32 temp_3;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x224);
    switch (temp_3) {
    case 0:
        var_5 = 0x8000700B;
block_7:
        func_00248E48(D_00555F30, var_5, 0);
        func_003BC650(D_006335A0, D_00555F30, 4);
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0) = 0x25;
        M2C_FIELD(arg0, s32 *, 4) = temp_3_2;
        return;
    case 1:
    case 2:
    case 3:
        var_5 = 0x8000700C;
        goto block_7;
    case 4:
        if (M2C_FIELD(&D_0062B940, s32 *, 8) == 1) {
            var_3 = M2C_FIELD(&D_0062B940, s32 *, 0);
            var_2 = 8;
            goto block_13;
        }
block_9:
        if (M2C_FIELD(&D_0062B940, s32 *, 8) != 2) {
            return;
        }
        var_3 = M2C_FIELD(&D_0062B940, s32 *, 0);
        var_2 = 0x10;
block_13:
        M2C_FIELD(&D_0062B940, s32 *, 0) = var_2;
        M2C_FIELD(&D_0062B940, s32 *, 4) = var_3;
        break;
    case 5:
        var_5 = 0x80004017;
        goto block_7;
    default:
        if (M2C_FIELD(&D_0062B940, s32 *, 8) != 1) {
            goto block_9;
        }
        var_3 = M2C_FIELD(&D_0062B940, s32 *, 0);
        var_2 = 8;
        goto block_13;
    }
}

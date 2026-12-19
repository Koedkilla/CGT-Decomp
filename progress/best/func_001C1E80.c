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

extern void *D_0055F988;
extern u32 D_0062F0A0;

void func_001C1E80(void *arg0, s32 arg1) {
    u16 var_5;
    u32 var_2;
    u32 var_6;
    u32 var_7;
    u64 *temp_2;
    u64 temp_3;

    var_5 = arg1 & 0xFFFF;
    temp_2 = M2C_FIELD(arg0, u64 **, 0xED0);
    var_6 = 1;
    var_7 = 0;
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if ((temp_3 >> 0x1D) & 0xFF & 1) {
            var_6 = !((temp_3 >> 0x16) & 0xFF & 1) ? 2U : 1U;
        }
    }
    switch (var_5) {
    case 0:
        var_7 = 0x1F4;
        break;
    case 1:
        var_2 = 0x5DC;
block_10:
        var_7 = var_2 / var_6;
        break;
    case 2:
        var_7 = 0x7D0;
        break;
    case 7:
        var_2 = 0x4E2;
        goto block_10;
    case 3:
        var_2 = 0x9C4;
        goto block_10;
    case 4:
        var_7 = D_0062F0A0;
        break;
    case 5:
        var_7 = 0x4E20;
        break;
    case 8:
        var_7 = 0xBB8;
        break;
    default:
        var_5 = 0;
        break;
    }
    M2C_FIELD(arg0, u16 *, 0xF86) = var_5;
    M2C_FIELD(arg0, s32 *, 0xF88) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) + var_7);
}

/* machine draft (m2c), tried by autopilot */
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

s32 func_002ECE28(void *arg0) {
    s32 temp_2_2;
    s32 var_2;
    s32 var_3;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xB4);
    if (temp_2 == NULL) {
        goto block_7;
    }
    if (M2C_FIELD(temp_2, s32 *, 0x10) != 4) {
block_7:
        var_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x1C0) == 0) {
            var_2 = 0;
            if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
                temp_2_2 = M2C_FIELD(arg0, s32 *, 0xB8) & 0x3F;
                switch (temp_2_2) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 15:
                case 16:
                case 17:
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 28:
                case 29:
                    var_3 = 1;
                    break;
                default:
                    var_3 = 0;
                    break;
                }
                var_2 = 1;
                if (var_3 != 0) {
                    var_2 = 0;
                }
            }
        }
        return var_2;
    }
    return 0;
}

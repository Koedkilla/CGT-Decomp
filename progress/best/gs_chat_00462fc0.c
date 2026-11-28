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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004CA018(s32);                             /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614EF8;

void gs_chat_00462fc0(void *arg0, s32 *arg1) {
    s32 *var_16;
    s32 temp_2;
    s32 temp_4;
    u32 var_3;

    var_16 = arg1;
    if (*var_16 != 0) {
        var_3 = *var_16 - 1;
        do {
            switch (var_3) {
            case 1:
                M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(var_16, s32 *, 4);
            case 0:
            case 5:
            case 9:
            case 10:
            case 11:
            case 12:
block_18:
                var_16 += 0xC;
                break;
            case 2:
                if (M2C_FIELD(var_16, s32 *, 4) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x18) = 0;
                    goto block_18;
                }
                temp_4 = M2C_FIELD(var_16, s32 *, 8);
                if (temp_4 == 0) {
                    M2C_FIELD(arg0, s32 *, 0x18) = 0;
                    goto block_18;
                }
                var_16 += 0xC;
                M2C_FIELD(arg0, s32 *, 0x18) = func_004CA018(temp_4);
                break;
            case 3:
                M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(var_16, s32 *, 4);
                goto block_18;
            case 4:
                M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(var_16, s32 *, 4);
                goto block_18;
            case 6:
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(var_16, s32 *, 4);
                goto block_18;
            case 7:
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(var_16, s32 *, 4);
                goto block_18;
            case 8:
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(var_16, s32 *, 4);
                goto block_18;
            default:
                func_003543E8(&D_00614DF0, 0x569, &D_00614EF8);
                goto block_18;
            }
            temp_2 = *var_16;
            var_3 = temp_2 - 1;
        } while (temp_2 != 0);
    }
}

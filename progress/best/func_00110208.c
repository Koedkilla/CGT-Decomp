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

s32 func_0010E078();                                /* extern */
s32 func_0010FF58(void *, s32);                     /* extern */
extern M2C_UNK D_F90B58;

void func_00110208(void *arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 var_3;

    temp_18 = func_0010E078();
    temp_6 = func_0010FF58(arg0, arg1);
    if (temp_18 == -1) {
        if (temp_6 == temp_18) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        } else {
            goto block_4;
        }
    } else {
block_4:
        if (!(M2C_FIELD(&D_F90B58, s32 *, 4) & 1)) {
            if (temp_18 != -1) {
                M2C_FIELD(arg0, s32 *, 0x48) = temp_18;
                M2C_FIELD(arg0, s32 *, 0x4C) = 1;
                M2C_FIELD(&D_F90B58, s32 *, 8) = temp_18;
                goto block_9;
            }
            if (temp_6 != temp_18) {
                temp_4 = (s32) ((temp_18 < temp_6) ? temp_6 : (temp_6 + 0xF)) >> 4;
                temp_3 = temp_6 - (temp_4 * 0x10);
                M2C_FIELD(&D_F90B58, s32 *, 0x14) = temp_3;
                M2C_FIELD(arg0, s32 *, 0xF4) = temp_3;
                M2C_FIELD(&D_F90B58, s32 *, 0x18) = (s32) (temp_4 + M2C_FIELD(arg0, s32 *, 0xF0));
                M2C_FIELD(arg0, s32 *, 0x4C) = 1;
                M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (temp_4 + M2C_FIELD(arg0, s32 *, 0xF0));
block_9:
                M2C_FIELD(&D_F90B58, s32 *, 4) = (s32) (M2C_FIELD(&D_F90B58, s32 *, 4) | 1);
            }
        } else if (M2C_FIELD(&D_F90B58, s32 *, 8) != temp_18) {
            var_3 = temp_6 + 0xF;
            if (temp_18 != -1) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                M2C_FIELD(&D_F90B58, s32 *, 8) = -1;
            } else {
                goto block_14;
            }
        } else {
            var_3 = temp_6 + 0xF;
block_14:
            temp_5 = (s32) ((temp_6 > -1) ? temp_6 : var_3) >> 4;
            if ((M2C_FIELD(&D_F90B58, s32 *, 0x14) != (temp_6 - (temp_5 * 0x10))) || (M2C_FIELD(&D_F90B58, s32 *, 0x18) != (temp_5 + M2C_FIELD(arg0, s32 *, 0xF0)))) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                M2C_FIELD(&D_F90B58, s32 *, 0x18) = 0xFFFFFFFF;
                M2C_FIELD(&D_F90B58, s32 *, 0x14) = 0xFFFFFFFF;
            }
        }
    }
}

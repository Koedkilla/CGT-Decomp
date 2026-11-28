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

void *func_002CDDB8(s32, M2C_UNK);                  /* extern */
s32 func_004DF418(s64, M2C_UNK, void *);            /* extern */

void func_002C45C8(void *arg0) {
    s16 var_2;
    s32 temp_2;
    s32 temp_4;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_2_2;
    s64 temp_4_2;
    s64 temp_5;
    void *var_6;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x30);
    var_6 = NULL;
    if (temp_4 != 0) {
        var_6 = func_002CDDB8(temp_4, 0);
    }
    if ((var_6 != NULL) && (M2C_FIELD(arg0, s16 *, 0xA0) == 0)) {
        temp_5 = (s64) (M2C_FIELD(var_6, s64 *, 0x90) << 0x20) >> 0x20;
        if (temp_5 != 0) {
            if (M2C_FIELD(var_6, s64 *, 0x58) & 0x40) {
                temp_lo = temp_5 / 500000;
                M2C_FIELD(arg0, s16 *, 0xA4) = (s16) temp_lo;
                if ((s16) temp_lo < 2) {
                    var_2 = 2;
                    goto block_10;
                }
                if ((s16) temp_lo >= 0x81) {
                    var_2 = 0x80;
block_10:
                    M2C_FIELD(arg0, s16 *, 0xA4) = var_2;
                }
            }
            temp_lo_2 = temp_5 / 15625;
            M2C_FIELD(arg0, s16 *, 0xA0) = (s16) temp_lo_2;
            temp_4_2 = M2C_FIELD(var_6, s64 *, 0x98);
            if (temp_4_2 == 0) {
                var_2_2 = (s32) (temp_lo_2 << 0x10) >> 0x11;
            } else {
                var_2_2 = func_004DF418(temp_4_2, 0x7A12, var_6) & 0xFFFF;
            }
            M2C_FIELD(arg0, s16 *, 0xA2) = (s16) var_2_2;
            temp_2 = (s32) (((s32) ((u16) M2C_FIELD(arg0, s16 *, 0xA0) << 0x10) >> 0x12) + M2C_FIELD(arg0, s16 *, 0xA2)) >> 3;
            M2C_FIELD(arg0, u16 *, 0x1C) = (u16) temp_2;
            if (temp_2 < M2C_FIELD(arg0, s16 *, 0xA4)) {
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) M2C_FIELD(arg0, s16 *, 0xA4);
            } else if (temp_2 >= 0x81) {
                M2C_FIELD(arg0, u16 *, 0x1C) = 0x80U;
            }
        }
    }
}

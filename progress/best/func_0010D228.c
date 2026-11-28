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

s32 func_0010A2B8(void *);                          /* extern */
M2C_UNK func_0010D638(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK func_0037FCF8;

void func_0010D228(void *arg0) {
    M2C_UNK var_5;
    M2C_UNK var_6;
    s32 temp_3;
    u8 var_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x44);
    switch (temp_3) {                               /* irregular */
    case 0:
        var_5 = 1;
        var_6 = 4;
        var_2 = M2C_FIELD(arg0, u8 *, 0x52) | 6;
block_9:
        M2C_FIELD(arg0, u8 *, 0x52) = var_2;
        func_0010D638(arg0, var_5, var_6);
        break;
    case 1:
        var_5 = 0xB;
        var_6 = 2;
        var_2 = M2C_FIELD(arg0, u8 *, 0x52) | 4;
        goto block_9;
    default:
        M2C_FIELD(arg0, u8 *, 0x52) = 0U;
        break;
    }
    M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32), 0xC)(func_0010A2B8(arg0) & 0xFF);
}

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

s32 func_0010A2B8(void *);                          /* extern */
M2C_UNK func_0010B520(M2C_UNK);                     /* extern */
M2C_UNK func_0010D638(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0010D6A8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0010E178(void *, s32);                 /* extern */
M2C_UNK func_0010E518(void *);                      /* extern */
extern M2C_UNK func_0037FCF8;

void func_0010D4C8(void *arg0) {
    u8 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        temp_2 = M2C_FIELD(arg0, u8 *, 0x52) ^ 4;
        M2C_FIELD(arg0, u8 *, 0x52) = temp_2;
        if (temp_2 & 4) {
            func_0010D638(0xB, 2);
        } else {
            func_0010D6A8(arg0, 0xB, 2);
        }
        M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32), 0xC)(func_0010A2B8(arg0));
        func_0010E518(arg0);
        func_0010E178(arg0, M2C_FIELD(arg0, s32 *, 0x54));
        func_0010B520(8);
    }
}

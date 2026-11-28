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

M2C_UNK func_0010D6A8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0010E518(void *);                      /* extern */
M2C_UNK func_0010E718(void *, s32);                 /* extern */

void func_0010D360(void *arg0, s32 arg1) {
    u8 temp_3;
    u8 temp_3_2;
    u8 var_2;

    if (!(arg1 & 0xFF)) {
        temp_3 = M2C_FIELD(arg0, u8 *, 0x52);
        if (!(temp_3 & 0x80)) {
            var_2 = temp_3 & 0x7E;
            goto block_4;
        }
    } else {
        temp_3_2 = M2C_FIELD(arg0, u8 *, 0x52);
        var_2 = temp_3_2 & 0x7E;
        if (temp_3_2 & 0x80) {
block_4:
            M2C_FIELD(arg0, u8 *, 0x52) = var_2;
        }
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x52) & 1)) {
        func_0010D6A8(arg0, 2, 2);
        func_0010D6A8(arg0, 3, 2);
    }
    func_0010E518(arg0);
    func_0010E718(arg0, M2C_FIELD(arg0, s32 *, 0x54));
}

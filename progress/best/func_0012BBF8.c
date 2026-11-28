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

M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
s32 func_0015B408(void *, M2C_UNK);                 /* extern */
extern M2C_UNK func_0012BBC8;
extern M2C_UNK func_00324FC0;
extern M2C_UNK func_00325060;
extern M2C_UNK func_00378930;

s32 func_0012BBF8(void) {
    s32 temp_2;
    s32 var_2;

    temp_2 = func_0015B408(&func_00378930 + 8, -1);
    if (((temp_2 == 1) && !(M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 1)) || ((var_2 = 0, (temp_2 == 2)) && (var_2 = 0, ((M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 2) == 0)))) {
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x48), &func_0012BBC8, M2C_FIELD(&func_00325060, s32 *, 0x24));
        var_2 = 1;
        M2C_FIELD(&func_00325060, s32 *, 0x10) = 1;
    }
    return var_2;
}

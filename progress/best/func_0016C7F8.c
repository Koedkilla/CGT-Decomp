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

s32 func_0013C380(s32);                             /* extern */
M2C_UNK func_0013C3B0(s32);                         /* extern */
M2C_UNK func_0016B528(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0019C734(s32, void *, s32);            /* extern */
M2C_UNK func_001A8090(void *);                      /* extern */
extern M2C_UNK func_0037C748;

s32 func_0016C7F8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_2;
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        temp_2 = func_0013C380(((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x44) + 7) >> 3) * 0x10);
        if (temp_2 != 0) {
            temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x44);
            temp_16_2 = temp_2 + temp_16;
            func_0019C734(temp_2, arg0, temp_16);
            func_0019C734(temp_16_2, arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x44));
            func_0016B528(M2C_FIELD(arg0, void **, 0x4C), temp_2, arg1, arg2);
            temp_16_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 (**)(void *, s32, s32, s32, s32), 0xC8)(arg0, temp_2, temp_16_2, arg1, arg2);
            func_0013C3B0(temp_2);
            var_2 = temp_16_3;
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_2;
        }
        func_001A8090(&func_0037C748 + 0xC0);
        return 0;
    }
    return var_2;
}

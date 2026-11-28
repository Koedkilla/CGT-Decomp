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

s32 func_0015FA88();                                /* extern */
M2C_UNK func_0015FDE8(M2C_UNK);                     /* extern */
s32 func_0015FF00();                                /* extern */
M2C_UNK func_001600B8(M2C_UNK, s32);                /* extern */
extern M2C_UNK func_0015EFE0;

s32 func_0015EF60(void *arg0) {
    s32 temp_3;

    if ((func_0015FA88() == 0) && (func_0015FF00() == 0)) {
        temp_3 = *(s32 *)0xF63B0C;
        if (temp_3 > 0) {
            *(s32 *)0xF63B0C = temp_3 - 1;
            return 0;
        }
        func_0015FDE8(0xF60000);
        func_001600B8(0, *(s32 *)0xF63B10);
        M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0015EFE0;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

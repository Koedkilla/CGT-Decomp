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

s32 func_0015FF00();                                /* extern */
s32 func_0015FF20();                                /* extern */
s32 func_00160A30(void *, s32, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK func_0015CFA0;
extern M2C_UNK func_0032F178;

s32 ovl_netgui_a_func_0015CF20(void *arg0) {
    s32 temp_2;

    if (func_0015FF00() == 0) {
        temp_2 = func_0015FF20();
        *(s32 *)0xF623F0 = temp_2;
        if (temp_2 < 0) {
            *(s32 *)0xF623F8 = temp_2;
            return 1;
        }
        *(s32 *)0xF623F4 = func_00160A30(&func_0032F178 + 0x248, temp_2, 0x1320, 0);
        M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0015CFA0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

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

M2C_UNK func_002A2A58(void *);                      /* extern */

s32 func_002A29C0(void *arg0, u32 arg1) {
    u32 var_2;
    void *temp_18;

    temp_18 = M2C_FIELD(arg0, void **, 0xC);
    if (arg1 >= 3U) {
        return 0x16;
    }
    if ((arg1 == 0) || (var_2 = arg1 - 1, (arg1 == 2))) {
        func_002A2A58(arg0);
        var_2 = arg1 - 1;
    }
    if (var_2 < 2U) {
        return M2C_FIELD(temp_18, s32 (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(arg0, 7, 0, 0, 0);
    }
    return 0;
}

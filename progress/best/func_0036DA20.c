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

M2C_UNK func_0036E0F8(void *);                      /* extern */
M2C_UNK func_0036F390(void *, M2C_UNK);             /* extern */
M2C_UNK func_004C4968(s32);                         /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0054C968(s32);                         /* extern */

void *func_0036DA20(void *arg0) {
    s32 var_17;
    s32 var_18;
    void *temp_2;
    void *temp_3;

    var_18 = 2;
    func_004C4968(arg0 + 0x19EC);
    var_17 = arg0 + 0x30E8;
    M2C_FIELD(arg0, s32 *, 0x1FE8) = 0;
    do {
        var_18 -= 1;
        func_0054C968(var_17);
        var_17 += 0x534;
    } while (var_18 != -1);
    func_004C7374(arg0 + 0x19D0, 0, 8);
    func_004C7374(arg0 + 0x19D8, 0, 8);
    func_004C7374(arg0 + 8, 0, 0x78);
    M2C_FIELD(arg0, s32 *, 0x1FEC) = 0;
    temp_2 = arg0 + 0x1FEC;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    temp_3 = arg0 + 0x1FFC;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FFC) = 0;
    M2C_FIELD(temp_3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    func_004C7374(arg0 + 0x200C, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x30E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x30E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4084) = 0;
    M2C_FIELD(arg0, s32 *, 0x19E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x19E8) = 0;
    M2C_FIELD(arg0, s64 *, 0) = (s64) (M2C_FIELD(arg0, s64 *, 0) & ~4 & ~2 & ~1 & ~0x10 & ~8);
    func_0036F390(arg0, -2);
    func_0036E0F8(arg0);
    M2C_FIELD(arg0, s32 *, 0x2FEC) = 0x3A98;
    M2C_FIELD(arg0, s32 *, 0x2FF0) = 0;
    return arg0;
}

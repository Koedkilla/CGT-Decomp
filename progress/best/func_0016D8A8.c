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

M2C_UNK func_0016D958();                            /* extern */
M2C_UNK func_0016DB78(void *);                      /* extern */
s32 func_00191788(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0016D8A8(void *arg0) {
    void *temp_4;
    void *var_2;
    void *var_3;

    M2C_FIELD(arg0, s32 *, 0x4EC) = 0;
    func_0016D958();
    func_0016DB78(arg0);
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0x1000001E;
    M2C_FIELD(arg0, s32 *, 0xDC) = func_00191788(0x50, 0, 0x1E, 0);
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x60000000;
    var_2 = arg0 + 0xD0;
    var_3 = arg0 + 0x2D0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    temp_4 = var_3;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    do {
        M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
        M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2, s64 *, 0x10);
        M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2, s64 *, 0x18);
        var_2 += 0x20;
        var_3 += 0x20;
    } while (var_2 != temp_4);
}

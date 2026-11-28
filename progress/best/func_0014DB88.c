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

M2C_UNK func_00131B18(void *);                      /* extern */
M2C_UNK func_0014D778(M2C_UNK, void *, s32);        /* extern */
M2C_UNK func_0014DB28(M2C_UNK, void *, s32);        /* extern */
M2C_UNK func_0015F4E0(s32);                         /* extern */
extern M2C_UNK func_003271F0;
extern M2C_UNK func_00330398;

void func_0014DB88(s32 arg0) {
    void *temp_5;

    func_00131B18(&func_003271F0 + 0x118);
    temp_5 = &func_003271F0 + 0x10C;
    M2C_FIELD(&func_003271F0, s32 *, 0x10C) = -1;
    M2C_FIELD(&func_003271F0, s32 *, 0x110) = 0;
    *(s32 *)0xF5FCDC = 0;
    if (M2C_FIELD(&func_00330398, s32 *, 0x35C) > 0) {
        func_0014DB28(0xF60000, temp_5, M2C_FIELD(&func_00330398, s32 *, 0x35C));
    } else {
        func_0014D778(0xF60000, temp_5, M2C_FIELD(&func_00330398, s32 *, 0x35C));
    }
    func_0015F4E0(arg0);
}

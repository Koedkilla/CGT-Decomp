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

M2C_UNK func_00127758();                            /* extern */
M2C_UNK func_0012A630();                            /* extern */
M2C_UNK func_0012D408();                            /* extern */
M2C_UNK func_0012F250();                            /* extern */
M2C_UNK func_00132388();                            /* extern */
M2C_UNK func_00134FD8();                            /* extern */
M2C_UNK func_001388B0();                            /* extern */
M2C_UNK func_0013C348(s32);                         /* extern */
M2C_UNK func_0013ECA8();                            /* extern */
M2C_UNK func_0015B488();                            /* extern */
M2C_UNK func_0015B538();                            /* extern */
M2C_UNK func_0015B7B8();                            /* extern */
M2C_UNK func_0015E258();                            /* extern */
M2C_UNK func_0015E9B0();                            /* extern */
M2C_UNK func_0015EEB8();                            /* extern */
M2C_UNK func_0015F610();                            /* extern */
M2C_UNK func_001609E8();                            /* extern */
M2C_UNK func_00160CB8();                            /* extern */
M2C_UNK func_00164AE8();                            /* extern */
M2C_UNK func_0016F170(s32);                         /* extern */
M2C_UNK func_00172828();                            /* extern */
M2C_UNK func_00172B60();                            /* extern */
s32 func_00193C90();                                /* extern */
extern M2C_UNK func_003271F0;

void func_0013C9B0(void) {
    func_001609E8();
    if (M2C_FIELD(&func_003271F0, s32 *, 0x7C) != 0) {
        func_0016F170(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
        M2C_FIELD(&func_003271F0, s32 *, 0x7C) = 0;
    }
    func_00172828();
    func_00172B60();
    func_0013C348(func_00193C90());
    func_00127758();
    func_0015B488();
    func_0012A630();
    func_00132388();
    func_0012D408();
    func_00134FD8();
    func_00164AE8();
    func_00160CB8();
    func_0013ECA8();
    func_0012F250();
    func_0015B7B8();
    func_0015B538();
    func_0015E9B0();
    func_0015EEB8();
    func_001388B0();
    func_0015E258();
    func_0015F610();
}

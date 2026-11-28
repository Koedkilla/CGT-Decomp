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

M2C_UNK func_002A5210(void *);                      /* extern */
M2C_UNK func_002CF240();                            /* extern */
M2C_UNK func_002D0668(void *);                      /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
M2C_UNK func_004F6200(s32, M2C_UNK);                /* extern */
M2C_UNK func_004F7F80(s32);                         /* extern */

s32 func_004F4FC8(void *arg0, void *arg1) {
    func_002CF240();
    func_004F6200(arg0 + 0x118, -1);
    func_002D0668(arg0);
    func_002A5210(arg0);
    func_004F7F80(M2C_FIELD(arg1, s32 *, 0xA4));
    func_004F7F80(M2C_FIELD(arg1, s32 *, 0xA8));
    func_004D52F0(M2C_FIELD(arg0, s32 *, 0x2638));
    func_004D52F0(M2C_FIELD(arg0, s32 *, 0x263C));
    func_004D52F0(M2C_FIELD(arg0, s32 *, 0x2640));
    func_004D52F0(M2C_FIELD(arg0, s32 *, 0x2644));
    func_004D52F0(M2C_FIELD(arg0, s32 *, 0x2E8C));
    return 0;
}

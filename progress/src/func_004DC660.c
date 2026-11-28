/* identical to func_001AEEA0 (matched), with its names changed by decomp.wtf */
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

M2C_UNK func_004D5FB8();                            /* extern */
M2C_UNK func_004DC458();                            /* extern */
M2C_UNK func_004DC550();                            /* extern */
M2C_UNK func_004DC788();                            /* extern */
M2C_UNK func_004DCA88();                            /* extern */
M2C_UNK func_004DCC00(M2C_UNK);                     /* extern */
M2C_UNK func_004DCD60();                            /* extern */
M2C_UNK func_004DDCB8();                            /* extern */
M2C_UNK func_004DDF60();                            /* extern */

void func_004DC660(void) {
    func_004DC458();
    func_004DC550();
    func_004DCA88();
    func_004DCC00(2);
    func_004DCD60();
    func_004D5FB8();
    func_004DC788();
    func_004DDF60();
    func_004DDCB8();
}

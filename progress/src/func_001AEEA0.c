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

M2C_UNK func_001A63B8();                            /* extern */
M2C_UNK func_001AEC50();                            /* extern */
M2C_UNK func_001AED90();                            /* extern */
M2C_UNK func_001AEFC8();                            /* extern */
M2C_UNK func_001AF380();                            /* extern */
M2C_UNK func_001AF4F8(M2C_UNK);                     /* extern */
M2C_UNK func_001AF738();                            /* extern */
M2C_UNK func_001B0BB8();                            /* extern */
M2C_UNK func_001B11A0();                            /* extern */

void func_001AEEA0(void) {
    func_001AEC50();
    func_001AED90();
    func_001AF380();
    func_001AF4F8(2);
    func_001AF738();
    func_001A63B8();
    func_001AEFC8();
    func_001B11A0();
    func_001B0BB8();
}

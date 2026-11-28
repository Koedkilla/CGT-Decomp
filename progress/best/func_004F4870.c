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

s32 func_002C7080();                                /* extern */
M2C_UNK func_004C7E28(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_004F4868(s32);                         /* extern */

void func_004F4870(s32 arg2) {
    s32 temp_18;
    s32 temp_2;

    temp_2 = func_002C7080();
    temp_18 = temp_2 + 0x100;
    func_004F4868(temp_2);
    func_004F4868(temp_18);
    func_004C7E28(temp_18, temp_2, 0x100);
    func_004C7E28(temp_2, arg2, 0x100);
}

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

M2C_UNK func_00122E48(void *, void *);              /* extern */

void func_00122FA8(void *arg0) {
    u8 temp_3;

    temp_3 = M2C_FIELD(arg0, u8 *, 3) + 1;
    M2C_FIELD(arg0, u8 *, 3) = temp_3;
    if ((temp_3 & 0xFF) == 0x18) {
        func_00122E48(arg0, arg0);
    }
}

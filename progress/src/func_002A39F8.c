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

M2C_UNK func_002A0D30(void *);                      /* extern */
M2C_UNK func_002A0EC8(s32);                         /* extern */

void func_002A39F8(void *arg0, void *arg1) {
    u16 temp_3;

    func_002A0EC8(arg1 + 0x2C);
    temp_3 = M2C_FIELD(arg1, u16 *, 0x30) & 0xFFF7;
    M2C_FIELD(arg1, u16 *, 0x30) = temp_3;
    if (temp_3 & 4) {
        M2C_FIELD(arg1, u16 *, 0x30) = (u16) (temp_3 & 0xFFF3);
        func_002A0D30(arg1);
    }
    if (M2C_FIELD(arg1, u16 *, 0x30) & 0x20) {
        M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, M2C_UNK), 0xBC)(arg0, M2C_FIELD(arg0, s32 *, 0xC0), 1);
    }
}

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

s32 func_001C03F8(void *, s32, void *, s32);        /* extern */
s32 func_001C0808(void *, void *);                  /* extern */
s32 func_001C3428(void *, s32, s32, void *, void *); /* extern */

s32 func_001C3378(void *arg0, void *arg1) {
    s32 temp_18;
    s32 temp_2_2;
    u64 temp_2;

    temp_2 = M2C_FIELD(arg0, u64 *, 0xF28);
    temp_2_2 = (temp_2 >> 0x10) & 0xFFFF & 0xF;
    if (((temp_2 >> 0x18) & 0xFFFF & 0xF & temp_2_2) != temp_2_2) {
        temp_18 = arg1 + 0x18;
        if ((func_001C3428(arg0, M2C_FIELD(arg1, s32 *, 0x20), temp_18, arg1, arg1 + 0x10) != 0) && (func_001C03F8(arg0, temp_18, arg1 + 8, M2C_FIELD(arg1, s32 *, 0x24) & 1) != 0)) {
            return func_001C0808(arg0, arg1) != 0;
        }
    }
    return 0;
}

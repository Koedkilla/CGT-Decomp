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

M2C_UNK func_003A5060(s32);                         /* extern */

void func_003A4F10(void *arg0) {
    M2C_UNK (*temp_2)(s32);
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x164);
    if ((temp_5 & 0x100) && (M2C_FIELD(arg0, s32 *, 0x164) = (s32) (temp_5 & 0xFFFFEFFF), ((temp_5 & 0x200) != 0))) {
        temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), M2C_UNK (**)(s32), 0x28);
        if (temp_2 != NULL) {
            temp_2(temp_5);
            return;
        }
        func_003A5060(temp_5);
    }
}

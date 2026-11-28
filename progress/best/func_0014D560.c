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

s32 func_00130920(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_0013D828(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0013ED28(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK func_0032DE18;

void func_0014D560(void) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = *(s32 *)0xF5FCE4;
    if ((temp_2 >= 0) && (temp_2 < 7)) {
        temp_2_2 = func_00130920(func_0013C418(0x12D), 0, 0, 0);
        M2C_FIELD(&func_0032DE18, s32 *, 0xED4) = -1;
        *(s32 *)0xF5FCC0 = temp_2_2;
        *(s32 *)0xF5FCD8 = 0;
    }
    func_0013ED28(0, 0);
    func_0013D828(*(s32 *)0xF5FCC0, *(s32 *)0xF5FCE4, 0x14);
}

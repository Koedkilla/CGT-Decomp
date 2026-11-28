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

M2C_UNK func_001259B8(M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_00125AA8(M2C_UNK *);                   /* extern */
M2C_UNK ovl_netgui_a_func_00125880(s32);            /* extern */
extern M2C_UNK func_0012DDD8;
extern M2C_UNK func_0012DE88;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_003789D0;

void func_0012DBE8(void) {
    M2C_UNK sp10;
    M2C_UNK *spBC;
    M2C_UNK *spC0;
    s32 temp_4;
    void *temp_2;

    temp_2 = &func_003789D0 + 0x18;
    temp_4 = *(s32 *)0xF54618;
    *(s32 *)0xF54624 = 0;
    *(void **)0xF54628 = temp_2;
    if ((temp_4 >= 0) && (temp_4 < 2) && (*(s32 *)0xF5461C != 0)) {
        ovl_netgui_a_func_00125880(*(s32 *)0xF54630);
        func_001259B8(&sp10, *(s32 *)0xF54630, 0, 0, 5, 3, 0, 0, 0, 0);
        spBC = &func_0012DDD8;
        spC0 = &func_0012DE88;
        func_00125AA8(&sp10);
        M2C_FIELD(&func_003271F0, s32 *, 0x94) = 0x640;
        *(void **)0xF54620 = temp_2;
        *(s32 *)0xF54618 = 3;
        *(s32 *)0xF5461C = 0;
    }
}

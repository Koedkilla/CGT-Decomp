/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0013C378(void *);                      /* extern */
M2C_UNK func_001C1E80(void *, s32);                 /* extern */
M2C_UNK ovl_netgui_a_func_0013C430(void *);         /* extern */

void func_001C36C8(void *arg0, s32 arg1) {
    u16 temp_3;

    temp_3 = M2C_FIELD(arg0, u16 *, 0xF86);
    if (((temp_3 == 5) || (temp_3 == 8)) && (M2C_FIELD(arg0, s32 *, 0x12EC) == 0)) {
        func_0013C378(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x12EC) = 0;
    M2C_FIELD(arg0, s8 *, 0xF84) = 0;
    ovl_netgui_a_func_0013C430(arg0);
    func_001C1E80(arg0, arg1 & 0xFFFF);
}

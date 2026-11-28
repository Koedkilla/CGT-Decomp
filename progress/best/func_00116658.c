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

M2C_UNK func_001C6B68(void *);                      /* extern */
M2C_UNK func_001C6C58(void *);                      /* extern */
M2C_UNK func_00481AA0(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK ovl_netgui_a_func_00166578(void *, s32, M2C_UNK, s32); /* extern */

void func_00116658(void *arg0) {
    s32 temp_17;
    s32 temp_7;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x1060);
    if (temp_17 != 0) {
        func_00481AA0(temp_17, 0xB7, 0x3F000000);
        func_00481AA0(temp_17, 0xB8, 0x3F000000);
        func_00481AA0(temp_17, 0xBB, 0x3F000000);
    }
    temp_7 = M2C_FIELD(arg0, s32 *, 0x978) & 0x80000002;
    M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) & 0xFFFFFFBF);
    M2C_FIELD(arg0, s32 *, 0x978) = temp_7;
    ovl_netgui_a_func_00166578(arg0, M2C_FIELD(arg0, s32 *, 0x780), 1, temp_7);
    func_001C6C58(arg0);
    func_001C6B68(arg0);
}

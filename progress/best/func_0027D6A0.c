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

M2C_UNK func_0027D458(void *, void *);              /* extern */
M2C_UNK func_0027D7C8(void *, void *);              /* extern */
M2C_UNK func_0027D838(void *, void *);              /* extern */
M2C_UNK func_0027D8D8(void *, u32, void *);         /* extern */
M2C_UNK func_0027D918(void *, u32, void *);         /* extern */
M2C_UNK func_0027D958(void *, u32, void *);         /* extern */
M2C_UNK func_0027D990(void *, void *);              /* extern */
M2C_UNK func_0027D9D0(void *, void *);              /* extern */

s32 func_0027D6A0(void *arg0, s32 arg1, void *arg2) {
    u32 temp_6;

    switch (arg1) {
    case 30:
        func_0027D7C8(arg0, arg0);
        return 1;
    case 29:
        func_0027D838(arg0, arg0);
        return 1;
    case 21:
        func_0027D458(arg0, arg0);
        return 1;
    case 4:
        temp_6 = M2C_FIELD(arg2, u32 *, 0x10);
        if (temp_6 != 0x991ACA91) {
            if (temp_6 <= 0x991ACA91U) {
                if (temp_6 != 0x31CB5943) {
                    return 1;
                }
                func_0027D8D8(arg0, temp_6, arg0);
                return 1;
            }
            if (temp_6 != 0xB38B5B1C) {
                return 1;
            }
            func_0027D918(arg0, temp_6, arg0);
            return 1;
        }
        func_0027D958(arg0, temp_6, arg0);
        return 1;
    case 5:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x10) == 0x991ACA91) {
            func_0027D9D0(arg0, arg0);
            return 1;
        }
        func_0027D990(arg0, arg0);
        return 1;
    default:
        return 0;
    }
}
